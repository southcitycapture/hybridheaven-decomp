#include "context.h"
extern f32 D_801FC2B8;
extern f32 D_801FC2BC;
extern f32 D_801FC2C0;
extern f32 D_801FC2C4;
extern f32 D_801FC2C8;
extern f32 D_801FC2CC;
extern f32 D_801FC2D0;
extern f32 D_801FC2D4;
extern f32 D_801FC2D8;

extern const f32 D_801FC2B8__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2BC__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2C0__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2C4__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2C8__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2CC__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2D0__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2D4__load_demo00Cut2Task0Thread0Act9CameraWait;
extern const f32 D_801FC2D8__load_demo00Cut2Task0Thread0Act9CameraWait;
s32 demo00Cut2Task0Thread0Act9CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        demoCamSetEye((-171.7f), 11.6f, -14.7f);
        D_8038BD88(-197.0f, 16.8f, -5.8f);
        return 0xA;
    }
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 += (-0.011666667f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 += 0.11f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 += 0.004166667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C += (-0.010833333f);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 += 0.10916667f;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 += 0.0033333334f;
    return 9;
}
