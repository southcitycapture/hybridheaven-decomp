#include "common.h"
extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);


struct demo06Cut0Task4Thread3Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo06Cut0Task4Thread3Act1_StructB {
    u8 pad0[0x2C];
    struct demo06Cut0Task4Thread3Act1_StructC *unk2C;
};

struct demo06Cut0Task4Thread3Act1_StructA {
    u8 pad0[8];
    struct demo06Cut0Task4Thread3Act1_StructA *unk8;
    u8 pad1[0x18];
    struct demo06Cut0Task4Thread3Act1_StructB *unk24;
};

#define ROOT ((struct demo06Cut0Task4Thread3Act1_StructA *)gDemoTask4Obj)

s32 demo06Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo06Cut0Task4Thread3Act1_StructB *temp_v0;

    temp_v0 = ROOT->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -39.0f;
        ROOT->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC71;
        demoMotionSet(3, 0x02A80002, 0, 0, 12.0f);
        return 2;
    }
    return 1;
}
