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
void demoCamSetFov(f32);


#define FUNC_801F35A8_DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *) D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act22CameraWait(s32 arg0, s32 arg1) {
    f32 t;

    if (demoTimeElapsed(0x05F048B5) != 0) {
        return 0x17;
    }
    if (demoTimeElapsed(0x0594BB35) != 0) {
        t = (func_80034C24(demoTimeGetMicros()) / 1000000.0) - 93.6333331823348942;
        FUNC_801F35A8_DEST->unk30 = ((t / 6.0) * -46.3) + 30.8;
        FUNC_801F35A8_DEST->unk34 = ((t / 6.0) * -18.8) + 26.8;
        FUNC_801F35A8_DEST->unk38 = ((t / 6.0) * 53.3) + 23.5;
        FUNC_801F35A8_DEST->unk3C = ((t / 6.0) * -0.700000000000001066) + -14.1;
        FUNC_801F35A8_DEST->unk40 = ((t / 6.0) * 8.9) + 6.0f;
        FUNC_801F35A8_DEST->unk44 = ((t / 6.0) * -1.80000000000000071) + 15.5;
        demoCamSetFov(33.3f);
    } else {
        t = (func_80034C24(demoTimeGetMicros()) / 1000000.0) - 87.6333331823348942;
        FUNC_801F35A8_DEST->unk30 = ((t / 6.0) * 8.1) + -3.0;
        FUNC_801F35A8_DEST->unk34 = ((t / 6.0) * -6.5) + 13.1;
        FUNC_801F35A8_DEST->unk38 = ((t / 6.0) * 20.6) + -10.4;
        FUNC_801F35A8_DEST->unk3C = ((t / 6.0) * 1.5) + -13.6;
        FUNC_801F35A8_DEST->unk40 = ((t / 6.0) * 3.40000000000000036) + 3.5;
        FUNC_801F35A8_DEST->unk44 = ((t / 6.0) * 0.900000000000000355) + 15.9;
        demoCamSetFov((f32) (((t / 6.0) * 0.699999999999999289) + 18.3));
    }
    return 0x16;
}
