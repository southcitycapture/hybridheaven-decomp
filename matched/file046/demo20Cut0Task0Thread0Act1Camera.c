#include "context.h"
extern f32 D_801EB2BC;
extern f32 D_801EB2C0;
extern f32 D_801EB2C4;
extern f32 D_801EB2C8;
extern f32 D_801EB2CC;
extern f32 D_801EB2D0;

s32 demo20Cut0Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    *((f32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) (func_801DAAF0 + 0x24))) + 8))) + 0x24))) + 0x2C))) + 0xC)) = 0.0f;
    if (D_8038C17C(0.0f, 4.0f, 0.0f, -1.9f, 37.2f, 0.0f, 16.1f, 37.2f, 0.0f, -1.2f, 100.2f, 0.0f, 15.6f, 100.2f, 6.926f, 6.926f) != 0) {
        func_8038D28C(0x1FC);
        return 2;
    }
    return 1;
}
