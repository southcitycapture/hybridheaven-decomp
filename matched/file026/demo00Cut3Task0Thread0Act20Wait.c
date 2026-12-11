#include "common.h"
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


#define LERP(from, to, t) ((t) * ((to) - (from)) + (from))

s32 demo00Cut3Task0Thread0Act20Wait(s32 arg0, s32 arg1) {
    f32 temp_fa0;
    f64 t;
    u64 temp_ret;

    if (demoTimeElapsed(0x04E54155) != 0) {
        return 0x15;
    }
    temp_ret = demoTimeGetMicros();
    t = (f64) (f32) ((func_80034C24(temp_ret) / 1000000.0) - 77.53333327770233) / 4.599999904632568;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk30 = (f32) LERP(-31.0, -51.2, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk34 = (f32) LERP(19.1, 17.9, t);
    temp_fa0 = (f32) LERP(15.3, 14.0, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk38 = temp_fa0;
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk3C = (f32) LERP(-14.9, -14.9, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk40 = (f32) LERP(19.0, 17.6, t);
    ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)->unk44 = temp_fa0;
    return 0x14;
}
