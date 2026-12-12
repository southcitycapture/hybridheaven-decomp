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
struct demo19Cut1Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo19Cut1Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    struct demo19Cut1Task4Thread0Act2_Struct4 *unk2C;
};
s32 demo19Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo19Cut1Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-194.5f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-30.2999992f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B80025, 0, 0x100, 9.0f);
        return 3;
    }
    return 2;
}
