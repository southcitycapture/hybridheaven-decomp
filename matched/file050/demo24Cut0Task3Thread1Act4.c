#include "context.h"

extern s32 demo24AnimSlotStep(s32);

s32 demo24Cut0Task3Thread1Act4(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i != 0xE; i++) {
        demo24AnimSlotStep(i);
    }
    return 4;
}
