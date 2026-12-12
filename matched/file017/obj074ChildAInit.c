#include "common.h"
typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj074Init_V;
extern obj074Init_V gSdataModelDobjDesc;
extern u8 gGameWork[];
extern void gobjSetMidProc(s32, void (*)());
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, u16);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
struct obj074ChildAWaitFlag132_Arg {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj074ChildAWaitFlag132_Inner {
    u8 pad[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj074ChildAWaitFlag132_Obj {
    u8 pad[0x30];
    struct obj074ChildAWaitFlag132_Inner *unk30;
};
void obj074ChildAWaitFlag132(struct obj074ChildAWaitFlag132_Arg *arg0, struct obj074ChildAWaitFlag132_Obj **arg1);


typedef struct obj074ChildAInit_StructInner {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad16[2];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} obj074ChildAInit_StructInner;
typedef struct obj074ChildAInit_StructNode {
    u8 pad[0x30];
    obj074ChildAInit_StructInner *unk30;
} obj074ChildAInit_StructNode;
typedef struct obj074ChildAInit_StructCtx {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x52];
    f32 unk90, unk94, unk98;
} obj074ChildAInit_StructCtx;
extern u8 gObj074ChildAGfx[];
extern f32 D_8025D028;

void obj074ChildAInit(obj074ChildAInit_StructCtx *arg0, obj074ChildAInit_StructNode **arg1) {
    obj074Init_V sp20 = gSdataModelDobjDesc;

    sp20.b = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    kindGetSegAddr(arg0, (u8 *)(*arg1)->unk30 + 0x40, 0x4B3, 0);
    (*arg1)->unk30->unk24 |= 0x300;
    (*arg1)->unk30->unk30 = (u32) gObj074ChildAGfx | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk18 = 0.06f;
    (*arg1)->unk30->unk1C = 0.06f;
    (*arg1)->unk30->unk20 = 0.06f;
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    arg0->unk3C = 0;
    *(s16 *)&arg0->unk90 = 0;
    gobjSetMidProc((s32)arg0, obj074ChildAWaitFlag132);
}
