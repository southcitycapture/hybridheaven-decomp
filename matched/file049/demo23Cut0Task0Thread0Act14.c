#include "context.h"

extern s32 D_801E703C;

s32 demo23Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if (D_801E703C >= 0x3D) {
        demo23CamTrackTask4Model();
        return 0xF;
    }
    D_801E703C = D_801E703C + 1;
    return 0xE;
}
