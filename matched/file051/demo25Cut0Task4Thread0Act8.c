#include "common.h"

extern s32 demoSoundPlay(s32 arg0);
extern s32 D_801E732C;

s32 demo25Cut0Task4Thread0Act8(s32 arg0, s32 arg1) {
    if (D_801E732C == 0x12) {
        demoSoundPlay(0x677);
    }
    D_801E732C = D_801E732C + 1;
    return 9;
}
