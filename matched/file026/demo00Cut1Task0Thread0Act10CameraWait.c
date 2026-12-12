#include "context.h"

/* Exact declaration from context.h (line 237); needed so the in-file build can see the name. */
extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

extern f32 D_801FBE10;
extern f32 D_801FBE14;
extern f32 D_801FBE18;
extern f32 D_801FBE1C;
extern f32 D_801FBE20;

#define FUNC_801E2CAC_NODE ((u8 *)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)gDemoTask4Obj + 8) + 0x24) + 0x2C)))

extern const f32 D_801FBE10__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE14__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE18__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE1C__load_demo00Cut1Task0Thread0Act10CameraWait;
extern const f32 D_801FBE20__load_demo00Cut1Task0Thread0Act10CameraWait;
s32 demo00Cut1Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06E80930) != 0) {
        demoCamSetFov(33.3f);
        demoCamSetEye(31.6f, 13.8f, 22.8f);
        D_8038BD88(11.3f, 16.8f, -3.5f);
        *(f32 *)(FUNC_801E2CAC_NODE + 4) = 24.0f;
        *(f32 *)(FUNC_801E2CAC_NODE + 8) = 0.0f;
        *(f32 *)(FUNC_801E2CAC_NODE + 0xC) = 0.0f;
        *(s16 *)(FUNC_801E2CAC_NODE + 0x12) = 0x1800;
        return 0xB;
    }
    return 0xA;
}
