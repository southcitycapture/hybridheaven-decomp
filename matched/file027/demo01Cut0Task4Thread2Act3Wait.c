#include "common.h"

extern u8 *gDemoTask4Obj;
struct demo01Cut0Task4Thread2Act3Wait_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread2Act3Wait_Ext {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread2Act3Wait_Y *unk2C;
};
struct demo01Cut0Task4Thread2Act3Wait_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread2Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread2Act3Wait_Ext *unk24;
};
#define FUNC_801E6540_ROOT (*(struct demo01Cut0Task4Thread2Act3Wait_Node **)&gDemoTask4Obj)
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
s32 demo01Cut0Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7270E0) != 0) {
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk4 = 2.29999995f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unkC = -5.5f;
        FUNC_801E6540_ROOT->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x03200000, 0, 0x1001, 1.0f);
        return 4;
    }
    return 3;
}
