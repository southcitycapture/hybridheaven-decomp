#include "context.h"

extern f32 D_801E9608;

struct demo08Cut0Task4Thread0Act18Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread0Act18Wait_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread0Act18Wait_StructC *unk2C;
};

struct demo08Cut0Task4Thread0Act18Wait_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act18Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act18Wait_StructB *unk24;
};

s32 demo08Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread0Act18Wait_StructA **pp;
    s32 addr;

    if (demoTimeElapsed(0x16E360) != 0) {
        addr = (s32) (func_801DAAF0 + 0x24);
        pp = (struct demo08Cut0Task4Thread0Act18Wait_StructA **) addr;
        ((*pp)->unk8->unk24->unk2C)->unk4 = -51.5f;
        ((*pp)->unk8->unk24->unk2C)->unk8 = -470.0f;
        ((*pp)->unk8->unk24->unk2C)->unkC = 295.0f;
        ((*pp)->unk8->unk24->unk2C)->unk12 = 0x1C61;
        demoMotionSet(0, 0x02A80023, 0, 0x1000, 5.0f);
        demoFrameTimerStart(4, 0);
        return 0x13;
    }
    return 0x12;
}
