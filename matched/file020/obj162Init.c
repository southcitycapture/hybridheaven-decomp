#include "context.h"

struct obj162Init_Sub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj162Init_Obj {
    u8 pad[0x30];
    struct obj162Init_Sub *unk30;
};
struct obj162Init_Arg {
    u8 pad[0x3C];
    s16 unk3C;
    u8 pad3E[0x56];
    f32 unk94;
};
struct obj162Init_Vec { s32 a, b, c, d; };
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern u8 obj162Main[];
extern struct obj162Init_Vec gSdataModelDobjDesc;
extern s32 D_801BBCCC;

void obj162Init(struct obj162Init_Arg *arg0, struct obj162Init_Obj **arg1) {
    struct obj162Init_Vec sp28;
    f32 t;

    if (D_801BBCCC != 0) {
        sp28 = gSdataModelDobjDesc;
        sp28.b = 0x80000600;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x294, 2);
        (*arg1)->unk30->unk24 |= 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk20 = 1.0f;
        t = (*arg1)->unk30->unk20;
        (*arg1)->unk30->unk1C = t;
        (*arg1)->unk30->unk18 = t;
        (*arg1)->unk30->unk4 = 0.0f;
        (*arg1)->unk30->unk8 = 20.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk12 = 0;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        arg0->unk94 = 0.0f;
        hudHpHide(&gGameWork);
        sndPlay(0x1AD);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj162Main);
    }
}
