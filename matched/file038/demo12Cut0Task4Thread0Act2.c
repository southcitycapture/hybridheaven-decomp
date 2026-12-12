#include "context.h"
extern struct demo12Cut0Task4Thread1Act1_A *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, s32, s32, f32);

struct demo12Cut0Task4Thread0Act2_E {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo12Cut0Task4Thread0Act2_D {
    u8 pad0[0x2C];
    struct demo12Cut0Task4Thread0Act2_E *unk2C;
};

struct demo12Cut0Task4Thread0Act2_C {
    u8 pad0[0x24];
    struct demo12Cut0Task4Thread0Act2_D *unk24;
};

struct demo12Cut0Task4Thread0Act2_B {
    u8 pad0[8];
    struct demo12Cut0Task4Thread0Act2_C *unk8;
};

s32 demo12Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo12Cut0Task4Thread0Act2_D *temp_v0;

    temp_v0 = ((struct demo12Cut0Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -51.0f;
        ((struct demo12Cut0Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo12Cut0Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 46.0f;
        ((struct demo12Cut0Task4Thread0Act2_B *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1C12;
        demoMotionSet(0, 0x0348007B, 0, 0, 10.0f);
        return 3;
    }
    return 2;
}
