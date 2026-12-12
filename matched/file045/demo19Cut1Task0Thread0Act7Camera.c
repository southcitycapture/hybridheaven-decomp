#include "common.h"

extern void D_8038BD88(f32, f32, f32);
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
struct demo19Cut1Task0Thread0Act7Camera_ChainNode {
    u8 pad0[8];
    struct demo19Cut1Task0Thread0Act7Camera_ChainNode *unk8;
    u8 padC[0x18];
    struct demo19Cut1Task0Thread0Act7Camera_ChainNode *unk24;
    u8 pad28[4];
    struct demo19Cut0Task4Thread0Act2_Data *unk2C;
};
#define ROOT ((struct demo19Cut1Task0Thread0Act7Camera_ChainNode *)gDemoTask4Obj)
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
s32 demo19Cut1Task0Thread0Act7Camera(s32 arg0, s32 arg1) {

    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-193.600006f), 12.5f, -10.8f);
    D_8038BD88((-199.600006f), 14.5f, -40.2f);
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = (-201.699997f);
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = (-30.1000004f);
    ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoMotionSet(2, 0x03200039, 0, 1, 1.0f);
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-201.199997f);
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-40.9000015f);
    ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x120;
    demoMotionSet(3, 0x0320001A, 0, 0x100, 10.0f);
    return 8;
}
