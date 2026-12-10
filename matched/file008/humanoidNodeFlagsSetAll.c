#include "context.h"

void humanoidNodeFlagsSetAll(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        j = 0;
        do {
            gHumanoidNodeFlags[i * 4 + j] = 1;
            j++;
        } while (j < 4);
    }
}
