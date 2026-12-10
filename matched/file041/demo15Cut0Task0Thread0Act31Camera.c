#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E87E4;
extern f32 D_801E87E8;
extern f32 D_801E87EC;
extern f32 D_801E87F0;
extern f32 D_801E87F4;
extern f32 D_801E87F8;
extern f32 D_801E87FC;
extern f32 D_801E8800;
extern f32 D_801E8804;
extern f32 D_801E8808;
extern f32 D_801E880C;

s32 demo15Cut0Task0Thread0Act31Camera(s32 arg0, s32 arg1) {
    f32 x = 11.1000004f;
    if (D_8038C17C(0.0f, 1.0f, 477.6f, 713.7f, 515.599976f, 474.100006f, 727.5f, 506.799988f, 451.600006f, 730.299988f, 548.299988f, 454.299988f, 743.900024f, 543.700012f, x, x) != 0) {
        return 0x20;
    }
    return 0x1F;
}
