#include "common.h"

extern void *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
struct demo03Cut0Task4Thread2Act1_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo03Cut0Task4Thread2Act1_Mid {
    u8 pad0[0x2C];
    struct demo03Cut0Task4Thread2Act1_Target *unk2C;
};
struct demo03Cut0Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo03Cut0Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo03Cut0Task4Thread2Act1_Mid *unk24;
};
s32 demo03Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo03Cut0Task4Thread2Act1_Mid *temp_v0;

    temp_v0 = ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 4.0f;
        ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 0.100000001f;
        ((struct demo03Cut0Task4Thread2Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x0320002D, 0, 0x100, 6.0f);
        return 2;
    }
    return 1;
}
