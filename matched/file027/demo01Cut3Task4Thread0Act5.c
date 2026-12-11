#include "common.h"

extern s32 demoActor11CMotionDone(void);
extern s32 demoActor11CIsMotion(s32 a0, s32 a1);
extern u8 func_801DAAF0[];
struct demo01Cut3Task4Thread0Act5_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo01Cut3Task4Thread0Act5_StructC {
    u8 pad0[0x2C];
    struct demo01Cut3Task4Thread0Act5_StructD *unk2C;
};
struct demo01Cut3Task4Thread0Act5_StructB {
    u8 pad0[0x24];
    struct demo01Cut3Task4Thread0Act5_StructC *unk24;
};
struct demo01Cut3Task4Thread0Act5_StructA {
    u8 pad0[8];
    struct demo01Cut3Task4Thread0Act5_StructB *unk8;
};
struct demo01Cut3Task4Thread0Act5_Root {
    u8 pad0[0x24];
    struct demo01Cut3Task4Thread0Act5_StructA *unk24;
};
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 demo01Cut3Task4Thread0Act5(s32 arg0, s32 arg1) {
    struct demo01Cut3Task4Thread0Act5_StructD *temp_v0;

    if (demoActor11CIsMotion(0x03480012, 0xDE) != 0) {
        temp_v0 = ((struct demo01Cut3Task4Thread0Act5_Root *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x164, 1.20000005f, 1.0f);
    }
    if (demoActor11CMotionDone() != 0) {
        return 6;
    }
    return 5;
}
