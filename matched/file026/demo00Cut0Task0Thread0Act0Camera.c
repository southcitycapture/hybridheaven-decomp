#include "context.h"
void D_8038BD88(f32, f32, f32);
void demoCamSetEye(f32, f32, f32);

extern f32 D_801FBCB0;
extern f32 D_801FBCB4;
extern f32 D_801FBCB8;

extern const f32 D_801FBCB0__load_demo00Cut0Task0Thread0Act0Camera;
extern const f32 D_801FBCB4__load_demo00Cut0Task0Thread0Act0Camera;
extern const f32 D_801FBCB8__load_demo00Cut0Task0Thread0Act0Camera;
s32 demo00Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(105.4f, (-6.1f), 540.0f);
    D_8038BD88((-14.2f), 90.5f, -49.8f);
    return 1;
}
