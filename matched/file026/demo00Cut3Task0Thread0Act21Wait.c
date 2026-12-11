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


extern f64 D_801FD140;
extern f64 D_801FD148;
extern f64 D_801FD150;
extern f64 D_801FD158;
extern f64 D_801FD160;
extern f64 D_801FD168;
extern f64 D_801FD170;
extern f64 D_801FD178;
extern f64 D_801FD180;
extern f64 D_801FD188;
extern f64 D_801FD190;
extern f64 D_801FD198;

#define FP ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act21Wait(s32 arg0, s32 arg1) {
    f64 t;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 0x16;
    }
    r = demoTimeGetMicros();
    t = (f32)(func_80034C24(r) / 1000000.0 - 82.1333331823349) / 5.5;
    FP->unk30 = t * 28.400000000000002 + (-49.7);
    FP->unk34 = t * (-11.3) + 24.5;
    FP->unk38 = t * (-13.299999999999999) + (-7.9);
    FP->unk3C = t * -1.0 + -14.5;
    FP->unk40 = t * (-6.8999999999999995) + 10.7;
    FP->unk44 = t * (-3.700000000000001) + 11.3;
    return 0x15;
}
