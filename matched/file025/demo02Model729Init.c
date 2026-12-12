#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct demo02Model729Init_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
} demo02Model729Init_Struct;
typedef struct demo02Model729Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo02Model729Init_StructB;
typedef struct demo02Model729Init_StructA {
    u8 pad0[0x30];
    demo02Model729Init_StructB *unk30;
} demo02Model729Init_StructA;
typedef struct demo00Sprite168Init_Struct3 {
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
} demo00Sprite168Init_Struct3;
typedef struct demo00Sprite168Init_Struct2 {
    u8 pad0[0x30];
    demo00Sprite168Init_Struct3 *unk30;
} demo00Sprite168Init_Struct2;
typedef struct demo02Model729Create_Struct {
    u8 pad0[0x90];
    f32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    u16 uA8;
    u16 uAA;
    u16 uAC;
} demo02Model729Create_Struct;
extern void demo02Model729Sink(demo02Model729Create_Struct *arg0, demo00Sprite168Init_Struct2 **arg1);
extern u8 func_8038D830[];
void demo02Model729Init(demo02Model729Init_Struct *arg0, demo02Model729Init_StructA **arg1)
{
  f32 k;
  dobjCreate(arg0, func_8038D830 + 0x5C);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 0x2D9, 8);
  k = 0.100000001f;
  (*arg1)->unk30->unk4 = arg0->unk90;
  (*arg1)->unk30->unk8 = arg0->unk94;
  (*arg1)->unk30->unkC = arg0->unk98;
  (*arg1)->unk30->unk10 = (s32) ((arg0->unk9C * 2048.0f) / 90.0f);
  (*arg1)->unk30->unk12 = (s32) ((arg0->unkA0 * 2048.0f) / 90.0f);
  (*arg1)->unk30->unk14 = (s32) ((arg0->unkA4 * 2048.0f) / 90.0f);
  (*arg1)->unk30->unk18 = k;

  (*arg1)->unk30->unk1C = k;
  (*arg1)->unk30->unk20 = k;
  gobjSetMidProc(arg0, demo02Model729Sink);
}
