#include "context.h"

struct demo00Cut2Task4Thread1Act1Wait_E {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act1Wait_D {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act1Wait_E *unk2C;
};

struct demo00Cut2Task4Thread1Act1Wait_C {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act1Wait_D *unk24;
};

struct demo00Cut2Task4Thread1Act1Wait_B {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act1Wait_C *unk8;
};

struct demo00Cut2Task4Thread1Act1Wait_A {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread1Act1Wait_B *unk8;
};

s32 demo00Cut2Task4Thread1Act1Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act1Wait_A **pp;

    pp = (struct demo00Cut2Task4Thread1Act1Wait_A **)&gDemoTask4Obj;
    if ((*pp)->unk8->unk8->unk24 != NULL) {
        if (demoTimeElapsed(0x01298BE0) != 0) {
            return 2;
        }
        pp = (struct demo00Cut2Task4Thread1Act1Wait_A **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 71.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = -12.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x02A80001, 0, 0x1001, 6.0f);
    }
    return 1;
}
