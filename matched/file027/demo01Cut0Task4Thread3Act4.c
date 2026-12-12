#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void demoActor57ASetChildVisible();
typedef struct demo01Cut0Task4Thread3Act4_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut0Task4Thread3Act4_Leaf;
typedef struct demo01Cut0Task4Thread3Act4_Mid {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread3Act4_Leaf *unk2C;
} demo01Cut0Task4Thread3Act4_Mid;
typedef struct demo01Cut0Task4Thread3Act4_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act4_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread3Act4_Mid *unk24;
} demo01Cut0Task4Thread3Act4_Node;
s32 demo01Cut0Task4Thread3Act4(s32 arg0, s32 arg1) {
    demoActor57ASetChildVisible(0);
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = 12.0f;
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 11.6999998f;
    ((demo01Cut0Task4Thread3Act4_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    demoMotionSet(3, 0x03480089, 0, 0x100, 5.0f);
    return 5;
}
