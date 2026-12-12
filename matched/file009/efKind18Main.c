#include "context.h"

struct efKind18Main_Sub {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};

struct efKind18Main_Obj {
    u8 pad0[0x30];
    struct efKind18Main_Sub *unk30;
};

struct efKind18Main_Cfg {
    u8 pad0[0x4C];
    u16 unk4C;
};

struct efKind18Main_Struct {
    u8 pad0[0x0C];
    struct efKind18Main_Cfg *unkC;
    u8 pad1[0x90 - 0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
};

extern f64 D_801E35F8;

void efKind18Main(struct efKind18Main_Struct *arg0, s32 *arg1)
{
  struct efKind18Main_Sub *temp_v0;
  unsigned int new_var;
  f32 temp_fv0;
  s32 var_v1;
  s32 temp_v0_2;
  efFadeColorsByAge(arg0, (void **) arg1);
  var_v1 = 0;
  if (arg0->unk94 > 0)
  {
    do
    {
      temp_v0 = ((struct efKind18Main_Obj *) arg1[var_v1])->unk30;
      var_v1 = (var_v1 + 1) & 0xFF;
      temp_v0->unk20 = (f32) (((f64) temp_v0->unk20) * 1.1);
      temp_fv0 = temp_v0->unk20;
      temp_v0->unk1C = temp_fv0;
      temp_v0->unk18 = temp_fv0;
    }
    while (var_v1 < arg0->unk94);
  }
  temp_v0_2 = arg0->unk92;
  new_var = ((s32) arg0->unk90) < ((s32) temp_v0_2);
  arg0->unk92 = (u16) (temp_v0_2 + 1);
  if (new_var || (arg0->unkC->unk4C & 0x8000))
  {
    efDestroyDobjs((efDestroyDobjs_Struct *) arg0, arg1);
    gobjSetMidProc(arg0, (s32) efDestroy);
  }
}
