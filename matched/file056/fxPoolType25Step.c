#include "context.h"

struct fxPoolType25Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    s32 unk9C;
};
struct fxPoolType25Step_StructInner {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct fxPoolType25Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType25Step_StructInner *unk30;
};

extern s32 randInt(s32);
extern void fxPoolSpawn(f32, f32, s32, f32, f32, f32, s32);

void fxPoolType25Step(struct fxPoolType25Step_StructArg0 *arg0, struct fxPoolType25Step_StructOuter **arg1)
{
  s32 sp34;
  u8 temp_a0;
  extern void gobjDestroy();
  sp34 = arg0->unk3C++;
  fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) randInt(0x2000), 0.0f, 0.0f, 0x18);
  temp_a0 = (*arg1)->unk30->unk4B;
  ;
  if (((s32) temp_a0) < 0xF0)
  {
    (*arg1)->unk30->unk4B = (u8) ((*arg1)->unk30->unk4B + 4);
  }
  if (sp34 >= 0x3C)
  {
    gobjDestroy(arg0);
  }
}
