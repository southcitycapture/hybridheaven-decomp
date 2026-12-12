#include "common.h"

struct demo19Cut0Task4Thread0Act2_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};
struct demo19Cut0Task4Thread0Act2_Obj {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act2_Data *unk2C;
};
struct demo19Cut0Task4Thread0Act2_Mid {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act2_Obj *unk24;
};
struct demo19Cut0Task4Thread0Act2_Node {
    u8 pad0[0x8];
    struct demo19Cut0Task4Thread0Act2_Mid *unk8;
};
extern struct demo19Cut0Task4Thread0Act2_Node *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
typedef struct demo19Cut1Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo19Cut1Task4Thread1Act1_StructE;
typedef struct demo19Cut1Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo19Cut1Task4Thread1Act1_StructE *unk2C;
} demo19Cut1Task4Thread1Act1_StructD;
typedef struct demo19Cut1Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo19Cut1Task4Thread1Act1_StructD *unk24;
} demo19Cut1Task4Thread1Act1_StructC;
typedef struct demo19Cut1Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo19Cut1Task4Thread1Act1_StructC *unk8;
} demo19Cut1Task4Thread1Act1_StructB;
typedef struct demo19Cut1Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo19Cut1Task4Thread1Act1_StructB *unk8;
} demo19Cut1Task4Thread1Act1_StructA;
s32 demo19Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo19Cut1Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-224.300003f);
        ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-23.1000004f);
        ((demo19Cut1Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xBBB;
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
