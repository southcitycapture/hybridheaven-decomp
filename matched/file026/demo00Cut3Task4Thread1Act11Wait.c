#include "context.h"

extern f32 D_801FD404;
extern f32 D_801FD408;

struct demo00Cut3Task4Thread1Act11Wait_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut3Task4Thread1Act11Wait_L4 {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread1Act11Wait_Target *unk2C;
};
struct demo00Cut3Task4Thread1Act11Wait_L3 {
    u8 pad0[0x24];
    struct demo00Cut3Task4Thread1Act11Wait_L4 *unk24;
};
struct demo00Cut3Task4Thread1Act11Wait_L2 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act11Wait_L3 *unk8;
};
struct demo00Cut3Task4Thread1Act11Wait_L1 {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread1Act11Wait_L2 *unk8;
};

s32 demo00Cut3Task4Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040F1FA0) != 0) {
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 9.89999962f;
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-6.69999981f);
        ((struct demo00Cut3Task4Thread1Act11Wait_L1 *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1B60;
        demoMotionSet(1, 0x01B8000B, 0, 0x1000, 1.0f);
        return 0xC;
    }
    return 0xB;
}
