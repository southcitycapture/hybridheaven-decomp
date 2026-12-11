#include "context.h"
void D_8038BD88(f32, f32, f32);
void demoCamSetEye(f32, f32, f32);
void demoCamSetFov(f32);

extern f32 D_801FBD6C;
extern f32 D_801FBD70;
extern f32 D_801FBD74;
extern f32 D_801FBD78;
extern f32 D_801FBD7C;

extern const f32 D_801FBD6C__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD70__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD74__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD78__load_demo00Cut1Task0Thread0Act5Camera;
extern const f32 D_801FBD7C__load_demo00Cut1Task0Thread0Act5Camera;
s32 demo00Cut1Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    demoCamSetFov(33.3f);
    demoCamSetEye(24.1f, 13.4f, 27.1f);
    D_8038BD88(11.4f, 16.9f, -3.6f);
    return 6;
}
