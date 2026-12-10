#include "common.h"
extern s16 gDobjPulsePhase[];


void dobjResetPulsePhases(s16 arg0) {
    s32 i;

    for (i = 0; i < 5; i = (i + 1) & 0xFF) {
        gDobjPulsePhase[i] = arg0;
    }
}
