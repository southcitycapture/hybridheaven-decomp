#include "context.h"

typedef struct demo02Cut0Task4Thread6Act4_Node {
    u8 pad0[8];
    struct demo02Cut0Task4Thread6Act4_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut0Task4Thread6Act4_Mid *unk24;
} demo02Cut0Task4Thread6Act4_Node;

typedef struct demo02Cut0Task4Thread6Act4_Mid {
    u8 pad0[0x2C];
    struct demo02Cut0Task4Thread6Act4_Target *unk2C;
} demo02Cut0Task4Thread6Act4_Mid;

typedef struct demo02Cut0Task4Thread6Act4_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut0Task4Thread6Act4_Target;

extern void demo02Actor30FadeStart(s32, s32, f32, u8, u8, s32);

s32 demo02Cut0Task4Thread6Act4(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread6Act4_Node **pp;

    pp = (demo02Cut0Task4Thread6Act4_Node **)&gDemoTask4Obj;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -9.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -25.5f;
    (*pp)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(6, 0x03480000, 0, 0x1001, 1.0f);
    demo02Actor30FadeStart(1, 6, 1.5f, 0, 0x7F, 1);
    return 5;
}
