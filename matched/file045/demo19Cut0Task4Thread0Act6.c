#include "common.h"

extern s32 demoActor29IsMotion(s32, s32);
struct demo19Cut1Task4Thread0Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread0Act1_Node *unk8;
};
struct demo19Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo19Cut1Task4Thread0Act1_Node *unk24;
};
extern struct demo19Cut1Task4Thread0Act1_Root func_801DAAF0;
struct demo19Cut0Task4Thread0Act6_Vec {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct demo19Cut0Task4Thread0Act6_Holder {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act6_Vec *unk2C;
};
struct demo19Cut0Task4Thread0Act6_Mid {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act6_Holder *unk24;
};
struct demo19Cut0Task4Thread0Act6_Head {
    u8 pad0[0x8];
    struct demo19Cut0Task4Thread0Act6_Mid *unk8;
};
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern s32 demoActor29MotionDone(void);
s32 demo19Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    struct demo19Cut0Task4Thread0Act6_Vec *temp_v0;

    if (demoActor29MotionDone() != 0) {
        return 7;
    }
    if ((demoActor29IsMotion(0x01B8003A, 0x2D) != 0) || (demoActor29IsMotion(0x01B8003A, 0x42) != 0)) {
        temp_v0 = (*(struct demo19Cut0Task4Thread0Act6_Head **) ((u8 *) &func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x677, 1.20000005f, 1.0f);
    }
    return 6;
}
