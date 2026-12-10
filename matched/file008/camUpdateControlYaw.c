#include "context.h"

typedef struct camUpdateControlYaw_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    u8 pad3[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad4[0x4];
    f32 unk44;
} camUpdateControlYaw_Inner;
typedef struct camUpdateControlYaw_Obj {
    u8 pad0[0x2C];
    camUpdateControlYaw_Inner *unk2C;
} camUpdateControlYaw_Obj;
typedef struct camUpdateControlYaw_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
    s16 unkA4;
    u8 pad1[0xE0 - 0xA6];
    camUpdateControlYaw_Obj *unkE0;
    u8 padE4[4];
    camUpdateControlYaw_Obj *unkE8;
    u8 pad2[0x232 - 0xEC];
    s16 unk232;
    u8 unk234;
} camUpdateControlYaw_Struct;

extern f32 func_8002FC20(f32);
#define s ((camUpdateControlYaw_Struct *)&D_801BBBF0)

void camUpdateControlYaw(f32 arg0, f32 arg1)
{
  f32 sp24;
  camUpdateControlYaw_Inner *p;
  p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE8->unk2C;
  if (((f64) func_8002FC20(((p->unk30 - p->unk3C) * (p->unk30 - p->unk3C)) + ((p->unk38 - p->unk44) * (p->unk38 - p->unk44)))) < 10.0)
  {
    ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk234 = 0x1E;
  }
  if (((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk234 != 0)
  {
    p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE0->unk2C;
    sp24 = func_8002FC20(((p->unk4 - arg0) * (p->unk4 - arg0)) + ((p->unkC - arg1) * (p->unkC - arg1)));
    if ((((f64) func_8002FC20((f32) ((((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA2 * ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA2) + (((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA4 * ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkA4)))) < 40.0) || (((f64) sp24) < (0.2)))
    {
      p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE8->unk2C;
      ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
      ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk234 = 0;
    }
  }
  else
  {
    p = ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unkE8->unk2C;
    ((camUpdateControlYaw_Struct *) (&D_801BBBF0))->unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
  }
}
