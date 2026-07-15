// ============================================================================
//  ai_golden.c  -  offline golden reference for the AI engine.
//
//  Processes the SAME sample stream (samples.csv) with the SAME weights
//  (weights.hex) through the SAME detector (ai_detect.h) the in-simulation
//  engine uses. Prints the offending sample + 1-based stream index it predicts.
//  The run script compares this against what the AI engine actually reports in
//  simulation — an independent, weights-derived cross-check of the whole chain.
//
//    usage: ai_golden <samples.csv> <weights.hex> <thresh>
//    prints: GOLDEN sample=XX index=NN score=SS   (or "GOLDEN none")
// ============================================================================
#include <stdio.h>
#include <stdlib.h>
#include "ai_detect.h"

int main(int argc, char **argv) {
    if (argc < 4) { fprintf(stderr, "usage: %s samples.csv weights.hex thresh\n", argv[0]); return 2; }

    ai_state_t s; ai_init(&s);

    // weights (one hex byte per line), interpreted as signed 8-bit taps
    FILE *wf = fopen(argv[2], "r");
    if (!wf) { fprintf(stderr, "cannot open %s\n", argv[2]); return 2; }
    for (int k = 0; k < AI_NW; k++) { unsigned v = 0; if (fscanf(wf, "%x", &v) == 1) s.w[k] = (int8_t)v; }
    fclose(wf);

    s.thresh  = (uint8_t)strtol(argv[3], NULL, 0);
    s.running = 1; ai_start(&s);

    FILE *sf = fopen(argv[1], "r");
    if (!sf) { fprintf(stderr, "cannot open %s\n", argv[1]); return 2; }
    char line[256]; int a, b;
    while (fgets(line, sizeof line, sf)) {
        if (line[0] == '#') continue;
        if (sscanf(line, "%d,%d", &a, &b) == 2) {
            if (ai_step(&s, (uint8_t)b)) break;      // stop at the first detection
        }
    }
    fclose(sf);

    if (s.latched) printf("GOLDEN sample=%02X index=%d\n", s.off_sample, s.off_index);
    else           printf("GOLDEN none\n");
    return 0;
}
