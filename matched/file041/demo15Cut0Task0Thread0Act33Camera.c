#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E8810;
extern f32 D_801E8814;
extern f32 D_801E8818;
extern f32 D_801E881C;
extern f32 D_801E8820;
extern f32 D_801E8824;
extern f32 D_801E8828;
extern f32 D_801E882C;
extern f32 D_801E8830;
extern f32 D_801E8834;
extern f32 D_801E8838;

s32 demo15Cut0Task0Thread0Act33Camera(s32 arg0, s32 arg1) {
    f32 x = 55.7000008f;
    if (D_8038C17C(0.0f, 4.0f, 473.5f, 687.4f, 517.799988f, 480.200012f, 882.900024f, 543.799988f, 461.5f, 721.099976f, 533.5f, 447.600006f, 900.400024f, 548.400024f, x, x) != 0) {
        return 0x22;
    }
    return 0x21;
}
