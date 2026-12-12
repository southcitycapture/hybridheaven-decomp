#include "context.h"

struct obj058Actor57Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct obj058Actor57Place_StructOuter {
    u8 pad0[0x2C];
    struct obj058Actor57Place_StructInner *unk2C;
};

struct obj058Actor57Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
};


extern void gobjSetMidProc(void *, void *);
extern s32 humanoidSetNodesMotion();
extern struct obj058Actor57Place_StructTriple D_8025211C;
extern f32 D_80258638;
extern f32 D_8025863C;
extern void obj058Actor57WaitCue();

void obj058Actor57Place(struct obj058Actor57Place_StructArg *arg0, void **arg1) {
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unk4 = (-43.7999992f);
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unk8 = 0.0f;
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unkC = 286.100006f;
    ((struct obj058Actor57Place_StructOuter *) *arg1)->unk2C->unk12 = 0x1C00;
    humanoidSetNodesMotion(arg1, D_8025211C, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj058Actor57WaitCue);
}
