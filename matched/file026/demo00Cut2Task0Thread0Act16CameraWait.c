#include "context.h"
extern f32 D_801FC444;
extern f32 D_801FC448;
extern f32 D_801FC44C;
extern f32 D_801FC450;
extern f32 D_801FC454;
extern f32 D_801FC458;
extern f32 D_801FC45C;
extern f32 D_801FC460;
extern f32 D_801FC464;

extern const f32 D_801FC444__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC448__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC44C__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC450__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC454__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC458__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC45C__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC460__load_demo00Cut2Task0Thread0Act16CameraWait;
extern const f32 D_801FC464__load_demo00Cut2Task0Thread0Act16CameraWait;
s32 demo00Cut2Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x053D807A) != 0) {
        demoCamSetEye((-171.6f), 12.2f, -9.6f);
        D_8038BD88((-196.2f), 11.5f, -8.1f);
        D_801FB394 = 0;
        return 0x11;
    }
#define P ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)
    P->unk30 += (-0.022666667f);
    P->unk34 += (-0.0026666666f);
    P->unk38 += 0.148f;
    P->unk3C += (-0.009333333f);
    P->unk40 += (-0.0013333333f);
    P->unk44 += (-0.030666666f);
    return 0x10;
}
