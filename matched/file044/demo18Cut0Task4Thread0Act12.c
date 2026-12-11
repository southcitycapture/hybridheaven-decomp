#include "context.h"

struct demo18Cut0Task4Thread0Act12_StructB {
    u8 pad0[0x8];
    struct demo18Cut0Task4Thread0Act12_StructC *unk8;
};

struct demo18Cut0Task4Thread0Act12_StructC {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act12_StructD *unk24;
};

struct demo18Cut0Task4Thread0Act12_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread0Act12_StructE *unk2C;
};

struct demo18Cut0Task4Thread0Act12_StructE {
    u8 pad0[0x12];
    s16 unk12;
};

struct demo18Cut0Task4Thread0Act12_StructA {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act12_StructB *unk24;
};

extern s32 demoActor29MotionDone(void);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo18Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        ((struct demo18Cut0Task4Thread0Act12_StructA *)func_801DAAF0)->unk24->unk8->unk24->unk2C->unk12 = 0x1C00;
        demoMotionSet(0, 0x04100026, 0, 0x100, 3.0f);
        return 0xD;
    }
    return 0xC;
}
