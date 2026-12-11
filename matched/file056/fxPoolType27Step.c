#include "context.h"

extern f64 D_80389D58;
extern f64 D_80389D60;

struct fxPoolType27Step_StructInner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};

struct fxPoolType27Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType27Step_StructInner *unk30;
};

void fxPoolType27Step(struct fxPoolType20Step_StructArg0 *arg0, struct fxPoolType27Step_StructOuter **arg1)
{
  u16 temp_a2;
  struct fxPoolType27Step_StructInner *temp_v0;
  temp_a2 = arg0->unk3C;
  arg0->unk3C = (u16) (temp_a2 + 1);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk18 = (f32) (((f64) temp_v0->unk18) + 0.0042);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk20 = temp_v0->unk18;
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk18 = (f32) (((f64) temp_v0->unk18) + 0.001);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk12 = (s16) (((short) ((temp_v0->unk12) + 0x555)) & 0x1FFF);
  if (((s32) temp_a2) < 4)
  {
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B + 0x37);
    return;
  }
  if (((s32) temp_a2) >= 5)
  {
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 0x10);
    if (((s32) (*arg1)->unk30->unk4B) < 0x10)
    {
      gobjDestroy();
    }
  }
}
