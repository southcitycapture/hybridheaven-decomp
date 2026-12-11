#include "context.h"

void trkFadeVolume(void) {
    s32 i;
    u32 cmd;

    if (D_800CBAB6 != 0) {
        trkSetVolume();
        return;
    }
    if (D_800CBAC2 != 0) {
        trkSetVolume();
        return;
    }
    cmd = *(s32 *)D_800CBDA4 & 0x7FFF;
    if ((cmd < 0x100U) && ((D_800CBABE != 0) || (D_800CBACD != 0))) {
        trkSetVolume();
        return;
    }
    for (i = 0; i < 1; i++) {
        if (cmd == D_800CBAC8[i]) {
            trkSetVolume();
            return;
        }
    }
}
