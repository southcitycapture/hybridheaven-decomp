#include "common.h"
#include "common.h"
extern void gobjSetMidProc(void *, void *);

typedef struct obj018PartsGrow_Struct_Inner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj018PartsGrow_Struct_Inner;

typedef struct obj018PartsGrow_Struct_Node {
    u8 pad0[0x30];
    obj018PartsGrow_Struct_Inner *unk30;
} obj018PartsGrow_Struct_Node;

typedef struct obj018PartsGrow_Struct_Arg1 {
    obj018PartsGrow_Struct_Node *unk0;
    obj018PartsGrow_Struct_Node *unk4;
} obj018PartsGrow_Struct_Arg1;

typedef struct obj018PartsGrow_Struct_Arg0 {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
} obj018PartsGrow_Struct_Arg0;
extern void func_800179B0(void *);
extern u8 D_802456C0[];
extern void obj018Count1(void *, void *);

void obj018PartsGrow(obj018PartsGrow_Struct_Arg0 *arg0, obj018PartsGrow_Struct_Arg1 *arg1)
{
  arg0->unk90 += 0.00015;
  arg1->unk0->unk30->unk18 = arg1->unk0->unk30->unk1C = arg1->unk0->unk30->unk20 = arg0->unk90;
  arg1->unk0->unk30->unk12 += 0xFE;
  arg1->unk4->unk30->unk18 = arg1->unk4->unk30->unk1C = arg1->unk4->unk30->unk20 = arg0->unk90;
  arg1->unk4->unk30->unk12 += 0xFE;
  if (arg0->unk94--)
  {
    return;
  }
  arg0->unk94 = 7;
  func_800179B0(D_802456C0);
  gobjSetMidProc(arg0, obj018Count1);
}
