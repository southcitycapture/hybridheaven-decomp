#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
typedef struct demo01Cut0Task4Thread3Act9Wait_Detail {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut0Task4Thread3Act9Wait_Detail;
typedef struct demo01Cut0Task4Thread3Act9Wait_Holder {
    u8 pad0[0x2C];
    demo01Cut0Task4Thread3Act9Wait_Detail *unk2C;
} demo01Cut0Task4Thread3Act9Wait_Holder;
typedef struct demo01Cut0Task4Thread3Act9Wait_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread3Act9Wait_Node *unk8;
    u8 pad1[0x18];
    demo01Cut0Task4Thread3Act9Wait_Holder *unk24;
} demo01Cut0Task4Thread3Act9Wait_Node;
s32 demo01Cut0Task4Thread3Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-3.4000001f);
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 14.6999998f;
        ((demo01Cut0Task4Thread3Act9Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x01B8001A, 0, 0, 1.5f);
        return 0xA;
    }
    return 9;
}
