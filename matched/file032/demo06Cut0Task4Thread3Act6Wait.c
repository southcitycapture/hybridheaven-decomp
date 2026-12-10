#include "common.h"

extern s32 demoTimeElapsed(u64 time);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
struct demo06Cut0Task4Thread3Act6Wait_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo06Cut0Task4Thread3Act6Wait_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act6Wait_StructC *unk2C;
};
struct demo06Cut0Task4Thread3Act6Wait_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act6Wait_StructB *unk24;
};
struct demo06Cut0Task4Thread3Act6Wait_StructRoot {
    u8 pad0[0x24];
    struct demo06Cut0Task4Thread3Act6Wait_StructA *unk24;
};
extern struct demo06Cut0Task4Thread3Act6Wait_StructRoot func_801DAAF0;
s32 demo06Cut0Task4Thread3Act6Wait(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread3Act6Wait_StructA **pp;

    if (demoTimeElapsed(0) != 0) {
        pp = (struct demo06Cut0Task4Thread3Act6Wait_StructA **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-160.3000030517578f);
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-6.099999904632568f);
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(3, 0x02A80002, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}
