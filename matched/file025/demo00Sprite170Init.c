#include "context.h"
extern void kindGetSegAddr(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
struct demo00Sprite170Main_Struct2 {
    u8 pad0[0x9C];
    u16 unk9C;
};
void demo00Sprite170Main(struct demo00Sprite170Main_Struct2 *arg0, struct demo00Sprite170Main_Struct **arg1);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);

typedef struct demo00Sprite170Init_Struct {
    u8 pad0[0x94];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    s32 unk98;
} demo00Sprite170Init_Struct;

typedef struct demo00Sprite170Init_Struct3 {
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
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} demo00Sprite170Init_Struct3;

typedef struct demo00Sprite170Init_Struct2 {
    u8 pad0[0x30];
    demo00Sprite170Init_Struct3 *unk30;
} demo00Sprite170Init_Struct2;

extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 D_8038D89C[];

void demo00Sprite170Init(demo00Sprite170Init_Struct *arg0, demo00Sprite170Init_Struct2 **arg1) {
    demo00Sprite170Init_Struct3 *temp_v0;

    dobjCreate(arg0, D_8038D89C);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xA9, 0);
    kindGetSegAddr(arg0, (u8 *) (*arg1)->unk30 + 0x40, 0xAA, 0);
    (*arg1)->unk30->unk4 = D_801DEF80;
    (*arg1)->unk30->unk8 = D_801DEF84;
    (*arg1)->unk30->unkC = D_801DEF88;
    (*arg1)->unk30->unk12 = 0x1000;
    (*arg1)->unk30->unk48 = arg0->unk94;
    (*arg1)->unk30->unk49 = arg0->unk95;
    (*arg1)->unk30->unk4A = arg0->unk96;
    (*arg1)->unk30->unk4B = arg0->unk97;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk24 = temp_v0->unk24 | 0x100;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk30 = arg0->unk98 | 0x40000000;
    gobjSetMidProc(arg0, demo00Sprite170Main);
}
