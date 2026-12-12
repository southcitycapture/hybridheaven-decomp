#include "common.h"

extern f32 D_801FC868;
extern f32 D_801FC86C;

struct demo00Cut2Task4Thread0Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread0Act3Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct1 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *unk24;
};

struct demo00Cut2Task4Thread0Act3Wait_Struct0 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act3Wait_Struct1 *unk8;
};

extern struct demo00Cut2Task4Thread0Act3Wait_Struct0 *gDemoTask4Obj;

s32 demo00Cut2Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2424EE0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = 183.100006f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 15.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-0.300000012f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        return 4;
    }
    return 3;
}
