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
struct demo19Cut1Task4Thread2Act1_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo19Cut1Task4Thread2Act1_Obj {
    u8 pad0[0x2C];
    struct demo19Cut1Task4Thread2Act1_Data *unk2C;
};
struct demo19Cut1Task4Thread2Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo19Cut1Task4Thread2Act1_Obj *unk24;
};
s32 demo19Cut1Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo19Cut1Task4Thread2Act1_Obj *temp_v0;

    temp_v0 = ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-201.699997f);
        ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-30.1000004f);
        ((struct demo19Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x0320003A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
