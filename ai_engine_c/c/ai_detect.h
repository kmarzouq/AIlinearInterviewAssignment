// ============================================================================
//  ai_detect.h  -  the AI Processing Engine's fault-detection algorithm.
//
//  Shared by BOTH the in-simulation engine model (ai_dev.c, the VPI "brain"
//  behind the SystemVerilog SPI wrapper) AND the offline golden reference
//  (ai_golden.c). Because both include this one header, the value the engine
//  produces in simulation and the value the golden predicts are identical by
//  construction — which is what makes the post-run cross-check meaningful.
//
//  Algorithm — a matched-filter impulse detector (bearing-fault flavored):
//
//      score[n] = sum_{k=0..15} w[k] * (x[n-k] - BIAS)     (DC-removed)
//      fault    = first n while RUNNING with (score[n] >> SHIFT) >= THRESH
//
//  The weights w[] are the impact template (a sharp hit that decays over a few
//  samples), so the filter correlates strongly with the periodic bearing-fault
//  impacts and weakly with smooth normal vibration. Removing the DC BIAS makes
//  the machinery's steady offset invisible; only transient energy scores.
//
//  The weights MATTER: with the designed template the first impact trips the
//  detector; with zero/wrong weights nothing trips (verified). The rule is fully
//  deterministic so the golden predicts the exact offending sample + index.
// ============================================================================
#ifndef AI_DETECT_H
#define AI_DETECT_H
#include <stdint.h>

#define AI_NW     16      // number of weights / filter taps
#define AI_BIAS   64      // DC baseline removed before filtering
#define AI_SHIFT  5       // fixed-point scale-down of the accumulated score

typedef struct {
    int8_t   w[AI_NW];    // filter taps (signed); loaded from the EEPROM coeffs
    int16_t  win[AI_NW];  // sliding sample window, win[0] = most recent
    uint8_t  thresh;      // detection threshold (scaled score >= thresh)
    int      running;     // set by CTRL.RUN
    uint16_t index;       // 1-based stream index of the current sample
    int      latched;     // a fault is currently latched
    uint8_t  off_sample;  // offending sample value
    uint16_t off_index;   // offending sample's 1-based index
} ai_state_t;

// Reset everything (power-on / soft reset).
static inline void ai_init(ai_state_t *s) {
    for (int k = 0; k < AI_NW; k++) { s->w[k] = 0; s->win[k] = AI_BIAS; }
    s->thresh = 0; s->running = 0; s->index = 0;
    s->latched = 0; s->off_sample = 0; s->off_index = 0;
}

// Enter RUNNING: clear the window and the stream index (fresh capture).
static inline void ai_start(ai_state_t *s) {
    for (int k = 0; k < AI_NW; k++) s->win[k] = AI_BIAS;
    s->index = 0;
}

// Feed one sample. Returns 1 iff a fault latches on THIS sample.
static inline int ai_step(ai_state_t *s, uint8_t x) {
    if (!s->running) return 0;
    s->index++;
    for (int k = AI_NW - 1; k > 0; k--) s->win[k] = s->win[k-1];
    s->win[0] = x;
    int32_t score = 0;
    for (int k = 0; k < AI_NW; k++)
        score += (int32_t)s->w[k] * ((int32_t)s->win[k] - AI_BIAS);
    int32_t scaled = score >> AI_SHIFT;                 // arithmetic shift
    if (!s->latched && scaled >= (int32_t)s->thresh) {
        s->latched = 1; s->off_sample = x; s->off_index = s->index;
        return 1;
    }
    return 0;
}

#endif // AI_DETECT_H
