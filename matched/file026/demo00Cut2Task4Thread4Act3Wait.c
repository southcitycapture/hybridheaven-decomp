#include "context.h"

extern f32 D_801FC904;

struct demo00Cut2Task4Thread4Act3Wait_Fl {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act3Wait_Node2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread4Act3Wait_Fl *unk2C;
};

struct demo00Cut2Task4Thread4Act3Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread4Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act3Wait_Node2 *unk24;
};

#define FUNC_801EF144_FL (((struct demo00Cut2Task4Thread4Act3Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C)

s32 demo00Cut2Task4Thread4Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        FUNC_801EF144_FL->unk4 = -206.0f;
        FUNC_801EF144_FL->unk8 = 0.0f;
        FUNC_801EF144_FL->unkC = 3.0f;
        FUNC_801EF144_FL->unk12 = 0xC2D;
        demoMotionSet(4, 0x01B8000B, 0, 0x1000, 9.60000038f);
        return 4;
    }
    return 3;
}
