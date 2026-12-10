#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void D_8038C158(void);
extern f32 D_801EB18C;
extern f32 D_801EB190;
extern f32 D_801EB194;
extern f32 D_801EB198;
extern f32 D_801EB19C;
extern f32 D_801EB1A0;
extern f32 D_801EB1A4;
extern f32 D_801EB1A8;
extern f32 D_801EB1AC;

s32 demo13Cut0Task0Thread0Act36Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.69999981f, -30.7f, 6.5f, 17.7999992f, (-33.2999992f), 10.5f, 19.5f, -49.0f, 11.3000002f, 47.7999992f, (-50.7000008f), 11.1999998f, 46.7999992f, 21.0f, 17.2999992f) != 0) {
        D_8038C158();
        return 0x25;
    }
    return 0x24;
}
