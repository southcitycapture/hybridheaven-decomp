#include "context.h"

extern void gobjDestroy(s32);
extern f32 D_801CF3D4;

typedef struct vsModelBeamRise_Inner {
    u8 pad0[0x8];
    f32 unk8;
    u8 pad1[0x3C];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} vsModelBeamRise_Inner;

typedef struct vsModelBeamRise_Holder {
    u8 pad0[0x30];
    vsModelBeamRise_Inner *unk30;
} vsModelBeamRise_Holder;

typedef struct vsModelBeamRise_Obj {
    vsModelBeamRise_Holder *unk0;
    vsModelBeamRise_Holder *unk4;
} vsModelBeamRise_Obj;

void vsModelBeamRise(s32 arg0, vsModelBeamRise_Obj *arg1)
{
  vsModelBeamRise_Inner *temp_a0;
  vsModelBeamRise_Inner *temp_v1;
  s16 temp_v0;
  f32 k;
  f32 cmp;
  arg1->unk4->unk30->unk48 = randInt(0x100);
  arg1->unk4->unk30->unk49 = randInt(0x100);
  temp_v0 = randInt(0x100);
  k = (0.6000000238418579f);
 goto dummy_label_48230; dummy_label_48230: ;
  arg1->unk4->unk30->unk4A = temp_v0;
  temp_a0 = arg1->unk0->unk30;
  temp_a0->unk8 = temp_a0->unk8 + k;
  temp_v1 = arg1->unk4->unk30;
  cmp = arg1->unk0->unk30->unk8;
  temp_v1->unk8 = arg1->unk4->unk30->unk8 + k;
  if (cmp > 60.0f)
  {
    gobjDestroy(arg0);
  }
}
