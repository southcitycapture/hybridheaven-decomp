#include "context.h"

/* Forward declaration only: the struct is defined later in the file by demo00Cut2Task0Thread0Act11CameraWait.
   Members are reached through byte-offset casts so no struct definition is needed here. */
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1;
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
extern f32 D_801FC14C;
extern f32 D_801FC150;
extern f32 D_801FC154;
extern f32 D_801FC158;
extern f32 D_801FC15C;
extern f32 D_801FC160;

extern const f32 D_801FC14C__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC150__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC154__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC158__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC15C__load_demo00Cut2Task0Thread0Act5CameraWait;
extern const f32 D_801FC160__load_demo00Cut2Task0Thread0Act5CameraWait;
s32 demo00Cut2Task0Thread0Act5CameraWait(s32 arg0, s32 arg1) {
    u8 *temp_v1;

    if (demoTimeElapsed(0x020545E0) != 0) {
        demoCamSetEye(-193.0f, 12.8f, -24.2f);
        D_8038BD88((-196.4f), 14.4f, -5.6f);
        return 6;
    }
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x30) = *(f32 *)(temp_v1 + 0x30) + (-0.22083333f);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x34) = *(f32 *)(temp_v1 + 0x34) + (-0.034166668f);
    temp_v1 = *(u8 **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    *(f32 *)(temp_v1 + 0x38) = *(f32 *)(temp_v1 + 0x38) + (-0.0075f);
    return 5;
}
