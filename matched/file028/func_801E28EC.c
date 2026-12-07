#include "context.h"

extern f32 D_80208804;
extern f32 D_80208808;
extern f32 D_8020880C;
extern f32 D_80208810;
extern f32 D_80208814;
extern f32 D_80208818;

s32 func_801E28EC(s32 arg0, s32 arg1)
{
  int new_var;
  f32 t0 = -0.5f;
  f32 t1 = 8.80000019f;
  f32 t2 = (-35.9000015f);


  new_var = 0;
  if (func_8038BEF8(0.0f, 2.0f, -13.7f, 2.5f, 17.3999996f, 11.8999996f, 3.79999995f, 17.7000008f, t0, t1, t2, t0, t1, t2) != new_var)
  {
    return 0x24;
  }
  return 0x23;
}
