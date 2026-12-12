#include "common.h"


struct obj123Init_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
};

struct obj123Init_StructOuter {
    u8 pad0[0x30];
    struct obj123Init_StructInner *unk30;
};

struct obj123Init_StructArg0 {
    u8 pad0[0x3C];
    s16 unk3C;
};

struct obj123Init_StructCopy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern struct obj123Init_StructCopy gSdataModelDobjDesc;
extern s32 D_801BBCCC;
extern u8 D_80249B28[];
extern void obj123Main();

void obj123Init(struct obj123Init_StructArg0 *arg0, struct obj123Init_StructOuter **arg1) {
    struct obj123Init_StructCopy sp20;

    if (D_801BBCCC != 0) {
        sp20 = gSdataModelDobjDesc;
        sp20.unk4 = 0x80000C00;
        dobjCreate(arg0, &sp20);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39F, 4);
        (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x100;
        (*arg1)->unk30->unk30 = (s32) D_80249B28 | 0x40000000;
        (*arg1)->unk30->unk4B = 0xFF;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj123Main);
    }
}

#define mathSinTbl13 mathSinTbl13__obj123Main
#define obj123Init_StructInner obj123Init_StructInner__obj123Main
#define obj123Init_StructOuter obj123Init_StructOuter__obj123Main
struct obj123Init_StructInner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4B - 0x34];
    u8 unk4B;
};
struct obj123Init_StructOuter {
    u8 pad0[0x30];
    struct obj123Init_StructInner *unk30;
};
extern f32 mathSinTbl13(s16);

struct obj123Main_StructArg0 {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj123Main(struct obj123Main_StructArg0 *arg0, struct obj123Init_StructOuter **arg1) {
    (*arg1)->unk30->unk4B = (u32) ((mathSinTbl13((s16) ((s16) (arg0->unk3C * 0x50) & 0x1FFF)) * 127.0f) + 128.0f);
    arg0->unk3C = arg0->unk3C + 1;
}
#undef mathSinTbl13
#undef obj123Init_StructInner
#undef obj123Init_StructOuter

void func_80246A20(void) {
}

