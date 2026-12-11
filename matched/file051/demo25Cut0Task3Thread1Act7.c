#include "context.h"

extern s32 D_801E72AC;

s32 demo25Cut0Task3Thread1Act7(s32 arg0, s32 arg1) {
    if (D_801E72AC >= 0x1F) {
        demoSoundPlay(0x203);
        demoFrameTimerStart(3, 1);
        return 8;
    }
    D_801E72AC += 1;
    return 7;
}
