#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern u8 func_801DAAF0[];
struct demo18Cut0Task4Thread1Act20Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo18Cut0Task4Thread1Act20Wait_StructB {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread1Act20Wait_StructC *unk2C;
};
struct demo18Cut0Task4Thread1Act20Wait_StructA {
    u8 pad0[8];
    struct demo18Cut0Task4Thread1Act20Wait_StructA *unk8;
    u8 pad10[0x18];
    struct demo18Cut0Task4Thread1Act20Wait_StructB *unk24;
};
s32 demo18Cut0Task4Thread1Act20Wait(s32 arg0, s32 arg1)
{
    struct demo18Cut0Task4Thread1Act20Wait_StructA **p;

    if (demoTimeElapsed((u64) 0x20CE70) != 0) {
        p = (struct demo18Cut0Task4Thread1Act20Wait_StructA **) (func_801DAAF0 + 0x24);
        p += 0;
        (*p)->unk8->unk8->unk24->unk2C->unk4 = 45.4000015f;
        (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*p)->unk8->unk8->unk24->unk2C->unkC = 2.29999995f;
        (*p)->unk8->unk8->unk24->unk2C->unk12 = 0xAC8;
        func_801CC470(1, 0x02A80052, 0, 0x100, 7.0f);
        return 0x15;
    }
    return 0x14;
}
