#include "context.h"

typedef struct camEventPlayerInCylinder_StructC {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} camEventPlayerInCylinder_StructC;
typedef struct camEventPlayerInCylinder_StructB {
    u8 pad0[0x24];
    s32 unk24;
} camEventPlayerInCylinder_StructB;
typedef struct camEventPlayerInCylinder_StructD {
    u8 pad0[0x2C];
    camEventPlayerInCylinder_StructC *unk2C;
} camEventPlayerInCylinder_StructD;
typedef struct camEventPlayerInCylinder_Struct {
    u8 pad0[0x40];
    camEventPlayerInCylinder_StructB *unk40;
    u8 pad1[0xE0 - 0x44];
    camEventPlayerInCylinder_StructD *unkE0;
    u8 pad2[0xF5 - 0xE4];
    u8 unkF5;
} camEventPlayerInCylinder_Struct;

extern f32 func_8002FC20(f32);
extern s32 D_80164DE4;

s32 camEventPlayerInCylinder(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4)
{
  int new_var;
  f32 dx;
  f32 dz;
  f32 y;
  f32 d;
  new_var = 1;
  if (((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unk40->unk24 == 0)
  {
    D_80164DE4 += new_var;
    return 0;
  }
  if (((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkF5 == 0)
  {
    D_80164DE4 += new_var;
    return 0;
  }
  D_80164DE4 = 0;
  dx = ((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkE0->unk2C->unk4 - arg0;
  dz = ((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkE0->unk2C->unkC - arg2;
  if (func_8002FC20((dx * dx) + (dz * dz)) < arg3)
  {
    y = ((camEventPlayerInCylinder_Struct *) (&D_801BBBF0))->unkE0->unk2C->unk8;
    if (arg1 < y)
    {
      d = -(arg1 - y);
    }
    else
    {
      d = arg1 - y;
    }
    if (d < arg4)
    {
      return new_var;
    }
  }
  return 0;
}
