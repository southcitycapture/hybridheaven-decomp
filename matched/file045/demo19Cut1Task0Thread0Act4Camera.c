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
extern void D_8038BD88(f32, f32, f32);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
s32 demo19Cut1Task0Thread0Act4Camera(s32 arg0, s32 arg1) {
    struct demo19Cut1Task0Thread0Act4Camera_StructD {
        u8 pad0[0x4];
        f32 unk4;
        f32 unk8;
        f32 unkC;
        u8 pad10[0x2];
        s16 unk12;
    };
    struct demo19Cut1Task0Thread0Act4Camera_StructN {
        u8 pad0[0x8];
        struct demo19Cut1Task0Thread0Act4Camera_StructN *unk8;
        u8 pad0C[0x18];
        struct demo19Cut1Task0Thread0Act4Camera_StructN *unk24;
        u8 pad28[0x4];
        struct demo19Cut1Task0Thread0Act4Camera_StructD *unk2C;
    };

#define P ((struct demo19Cut1Task0Thread0Act4Camera_StructN *)gDemoTask4Obj)
    demoCamSetNear(5.0f);
    demoCamSetFov(33.2999992f);
    demoCamSetEye((-223.100006f), 12.8999996f, -3.9f);
    D_8038BD88((-223.800003f), 13.8000002f, -35.9f);
    demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
    P->unk8->unk8->unk8->unk24->unk2C->unk4 = -217.0f;
    P->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    P->unk8->unk8->unk8->unk24->unk2C->unkC = (-33.9000015f);
    P->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC8;
    demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-236.899994f);
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-39.2999992f);
    P->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
    demoMotionSet(3, 0x0320001A, 0, 0x100, 10.0f);
    return 5;
#undef P
}
