#include "context.h"

extern u8 gSndCurTrackIndex;
extern s8 D_800CBBD8;

void func_80025CBC(void) {
    if (gSndCurTrackIndex == 0xF) {
        D_800CBBD8 = 0;
    }
}
