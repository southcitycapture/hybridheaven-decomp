#include "context.h"

extern f32 D_801FC8B8;
extern f32 D_801FC8BC;

struct demo00Cut2Task4Thread1Act21Wait_Struct5 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct4 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act21Wait_Struct5 *unk2C;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct3 {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread1Act21Wait_Struct4 *unk24;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct2 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act21Wait_Struct3 *unk8;
};
struct demo00Cut2Task4Thread1Act21Wait_Struct1 {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act21Wait_Struct2 *unk8;
};

s32 demo00Cut2Task4Thread1Act21Wait(s32 arg0, s32 arg1)
{
    if (demoTimeElapsed(0x054CC2BA) != 0) {
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        ((struct demo00Cut2Task4Thread1Act21Wait_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        return 0x16;
    }
    return 0x15;
}
