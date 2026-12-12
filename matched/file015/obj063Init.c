#include "context.h"

typedef struct obj063Init_Vec { s32 w[4]; } obj063Init_Vec;
typedef struct obj063Init_Sub {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12;
    u8 pad14[4]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8];
    s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F;
} obj063Init_Sub;
typedef struct obj063Init_Mid { u8 pad0[0x30]; obj063Init_Sub *unk30; } obj063Init_Mid;
typedef struct obj063Init_Arg {
    u8 pad0[0x2C]; s32 unk2C; u8 pad30[6]; u16 unk36; u8 pad38[0x3C];
    s32 unk74; f32 unk78; f32 unk7C; f32 unk80; s16 unk84; s16 unk86; s16 unk88;
} obj063Init_Arg;
extern obj063Init_Vec gSdataModelDobjDesc;
extern u8 D_802523C4[], D_802523D8[], gObj063ScrollPartDesc[];
extern s32 D_8025A280, D_8025A284, D_8025A288;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 kindGetAddr(u16, s32);
extern s32 gobjCreateChild(void *, void *);
extern void evtFlagClear(s32);
extern u8 obj063Main[];

extern void sndPlay(s32);
extern void func_801C3B2C(u16);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
void obj063Init(obj063Init_Arg *arg0, obj063Init_Mid **arg1) {
    obj063Init_Vec sp;
    f32 t;
    sp = gSdataModelDobjDesc;
    sp.w[1] = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x294, 0);
    (*arg1)->unk30->unk24 |= 0x13;
    (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
    (*arg1)->unk30->unk20 = 1.0f;
    t = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = t;
    (*arg1)->unk30->unk18 = t;
    (*arg1)->unk30->unk4 = -42.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = 272.0f;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    arg0->unk2C |= 0x800;
    arg0->unk78 = (*arg1)->unk30->unk4;
    arg0->unk7C = (*arg1)->unk30->unk8;
    arg0->unk80 = (*arg1)->unk30->unkC;
    arg0->unk84 = 0;
    arg0->unk86 = 0;
    arg0->unk88 = 0;
    arg0->unk74 = kindGetAddr(arg0->unk36, 1);
    func_801C3B2C(2);
    func_801C3B10(1);
    evtFlagClear(0x73);
    evtFlagClear(0x77);
    D_8025A280 = gobjCreateChild(arg0, D_802523C4);
    D_8025A284 = gobjCreateChild(arg0, D_802523D8);
    D_8025A288 = gobjCreateChild(arg0, gObj063ScrollPartDesc);
    hudHpHide();
    sndPlay(0x1AD);
    gobjSetMidProc(arg0, obj063Main);
}
