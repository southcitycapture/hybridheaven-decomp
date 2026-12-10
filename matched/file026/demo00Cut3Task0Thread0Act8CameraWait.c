#include "context.h"

struct demo00Cut3Task0Thread0Act8CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct demo00Cut3Task0Thread0Act8CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct3 *unk2C;
};
struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct2 *unkE8;
};
extern f32 D_801FCE68;
extern f32 D_801FCE6C;
extern f32 D_801FCE70;
extern f32 D_801FCE74;
extern f32 D_801FCE78;
extern f32 D_801FCE7C;
extern f32 D_801FCE80;

s32 demo00Cut3Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    u32 base = (u32)&D_801BBBF0;
    struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 *p;

    if (demoTimeElapsed(0x01BC07DF) != 0) {
        demoCamSetEye(5.0f, 13.8999996f, -20.7f);
        D_8038BD88(-2.0f, 14.3999996f, -1.2f);
        return 9;
    }
    p = (struct demo00Cut3Task0Thread0Act8CameraWait_Struct1 *)base;
    p->unkE8->unk2C->unk30 = p->unkE8->unk2C->unk30;
    p->unkE8->unk2C->unk34 = p->unkE8->unk2C->unk34 + 0.166666672f;
    p->unkE8->unk2C->unk38 = p->unkE8->unk2C->unk38 + (-0.0250000004f);
    p->unkE8->unk2C->unk3C = p->unkE8->unk2C->unk3C + (-0.0508333333f);
    p->unkE8->unk2C->unk40 = p->unkE8->unk2C->unk40 + 0.0149999997f;
    p->unkE8->unk2C->unk44 = p->unkE8->unk2C->unk44 + 0.00166666671f;
    return 8;
}
