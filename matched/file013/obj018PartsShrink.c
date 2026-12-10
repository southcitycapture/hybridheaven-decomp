#include "context.h"

struct obj018PartsShrink_Sub {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[8];
    s16 unk10;
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct obj018PartsShrink_Node {
    u8 pad0[0x30];
    struct obj018PartsShrink_Sub *unk30;
};
struct obj018PartsShrink_Pair {
    struct obj018PartsShrink_Node *unk0;
    struct obj018PartsShrink_Node *unk4;
};
struct obj018PartsShrink_Obj {
    u8 pad0[0x90];
    f32 unk90;
    s16 unk94;
};
extern void obj018Part2SlideBack();

void obj018PartsShrink(struct obj018PartsShrink_Obj *arg0, struct obj018PartsShrink_Pair *arg1)
{
  f32 temp_fv0;
  s16 temp_v0;
  arg0->unk90 = (f32) (((f64) arg0->unk90) - (0.0003));
  temp_fv0 = arg0->unk90;
  arg1->unk0->unk30->unk20 = temp_fv0;
  arg1->unk0->unk30->unk1C = temp_fv0;
  arg1->unk0->unk30->unk18 = temp_fv0;
  temp_fv0 = arg0->unk90;
  arg1->unk4->unk30->unk20 = temp_fv0;
  arg1->unk4->unk30->unk1C = temp_fv0;
  arg1->unk4->unk30->unk18 = temp_fv0;
  arg1->unk0->unk30->unk10 = (s16) (arg1->unk0->unk30->unk10 + 0x280);
  arg1->unk4->unk30->unk10 = (s16) (arg1->unk4->unk30->unk10 + 0x280);
  arg1->unk0->unk30->unk12 = (s16) (arg1->unk0->unk30->unk12 + 0x280);
  arg1->unk4->unk30->unk12 = (s16) (arg1->unk4->unk30->unk12 + 0x280);
  if (((!arg1) && (!arg1)) && (!arg1))
  {
  }
  temp_v0 = arg0->unk94;
  arg0->unk94 = (s16) (temp_v0 - 1);
  if (temp_v0 == 0)
  {
    arg0->unk94 = 0x12;
    arg1->unk0->unk30->unk4 = 0.0f;
    arg1->unk4->unk30->unk4 = 0.0f;
    gobjSetMidProc(arg0, (void *) obj018Part2SlideBack);
  }
}
