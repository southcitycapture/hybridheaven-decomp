#include "context.h"

extern s32 D_801FB9D0;

s32 demo00Cut3Task4Thread0Act28(s32 arg0, s32 arg1) {
    if (D_801FB9D0 >= 0x10) {
        demoSoundPlay(0x81);
        return 0x1D;
    }
    D_801FB9D0 += 1;
    return 0x1C;
}
