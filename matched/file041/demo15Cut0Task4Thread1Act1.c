#include "context.h"

struct demo15Cut0Task4Thread1Act1_Float {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
};

struct demo15Cut0Task4Thread1Act1_Obj {
    u8 pad0[0x2C];
    struct demo15Cut0Task4Thread1Act1_Float *unk2C;
};

struct demo15Cut0Task4Thread1Act1_Node {
    u8 pad0[8];
    struct demo15Cut0Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo15Cut0Task4Thread1Act1_Obj *unk24;
};

s32 demo15Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo15Cut0Task4Thread1Act1_Obj *temp_v0;

    temp_v0 = ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -55.0f;
        ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 52.0f;
        ((struct demo15Cut0Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xABC;
        demoMotionSet(1, 0x02A8003A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
