#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut2Task4Thread3Act1_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut2Task4Thread3Act1_Sub {
    u8 pad0[0x2C];
    struct demo01Cut2Task4Thread3Act1_Data *unk2C;
};
struct demo01Cut2Task4Thread3Act1_Node {
    u8 pad0[8];
    struct demo01Cut2Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut2Task4Thread3Act1_Sub *unk24;
};
s32 demo01Cut2Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo01Cut2Task4Thread3Act1_Sub *temp_v0;

    temp_v0 = ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 30.2999992f;
        ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -32.0f;
        ((struct demo01Cut2Task4Thread3Act1_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xB8E;
        demoMotionSet(3, 0x02A80004, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}
