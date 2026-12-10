#include "context.h"

extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
extern f32 D_801FC2DC;
extern f32 D_801FC2E0;
extern f32 D_801FC2E4;
extern f32 D_801FC2E8;
extern f32 D_801FC2EC;
extern f32 D_801FC2F0;
extern f32 D_801FC2F4;

extern const f32 D_801FC2DC__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2E0__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2E4__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2E8__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2EC__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2F0__load_demo00Cut2Task0Thread0Act10CameraWait;
extern const f32 D_801FC2F4__load_demo00Cut2Task0Thread0Act10CameraWait;
s32 demo00Cut2Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    if (demoTimeElapsed(0x040D9900) != 0) {
        demoCamSetEye((-33.4f), 22.3f, -40.1f);
        D_8038BD88((-196.9f), 12.4f, -5.7f);
        return 0xB;
    }
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x30) = *(f32 *)(temp_v1 + 0x30) + (-0.12166667f);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x34) = *(f32 *)(temp_v1 + 0x34) + 0.02f;
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x38) = *(f32 *)(temp_v1 + 0x38) + (-0.008333334f);
    return 0xA;
}
