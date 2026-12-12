#include "context.h"

extern s32 gDemo23Cut0Task0Thread0Count;

s32 demo23Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if (gDemo23Cut0Task0Thread0Count >= 0x3D) {
        demo23CamTrackTask4Model();
        return 0xF;
    }
    gDemo23Cut0Task0Thread0Count = gDemo23Cut0Task0Thread0Count + 1;
    return 0xE;
}
