#include "common.h"

extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo18Cut0Task4Thread1Act7Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo18Cut0Task4Thread1Act7Wait_D {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread1Act7Wait_Leaf *unk2C;
};
struct demo18Cut0Task4Thread1Act7Wait_C {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread1Act7Wait_D *unk24;
};
struct demo18Cut0Task4Thread1Act7Wait_B {
    u8 pad0[8];
    struct demo18Cut0Task4Thread1Act7Wait_C *unk8;
};
struct demo18Cut0Task4Thread1Act7Wait_A {
    u8 pad0[8];
    struct demo18Cut0Task4Thread1Act7Wait_B *unk8;
};
s32 demo18Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread1Act7Wait_A **pp;

    if (demoTimeElapsed(0x629260) != 0) {
        pp = (struct demo18Cut0Task4Thread1Act7Wait_A **) gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-149.399994f);
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-3.70000005f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80052, 0, 0x100, 7.0f);
        return 8;
    }
    return 7;
}
