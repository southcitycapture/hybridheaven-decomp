#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut0Task4Thread4Act13Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread4Act13Wait_StructB {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread4Act13Wait_StructC *unk2C;
};
struct demo01Cut0Task4Thread4Act13Wait_StructA {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act13Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread4Act13Wait_StructB *unk24;
};
s32 demo01Cut0Task4Thread4Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-31.6000004f);
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo01Cut0Task4Thread4Act13Wait_StructA *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1471;
        demoMotionSet(4, 0x02A80004, 0, 0x1100, 1.0f);
        return 0xE;
    }
    return 0xD;
}
