#include "common.h"
extern s32 D_801E6A58;
extern s32 D_801E6A5C;
extern f32 D_801E6A60;
extern f64 func_80034C24();
extern s32 func_801C0B8C(u64);
extern void func_801C0EB0(s32 arg0, s32 arg1);
extern u64 func_801C0F18(s32 arg0, s32 arg1);
void func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 time);
extern void func_801CC4D8(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
s32 func_801CE274();
extern s32 func_801CE284();
extern u8 func_801DAAF0[];
extern void func_8038D28C();

extern f64 D_801E6DB8;

s32 func_801E5008(s32 arg0, s32 arg1)
{
  u64 r;
  s32 v;
  f32 base;
  v = D_801E6A58;
  if (D_801E6A58 == 0) goto l0;
  if (v == 1) goto l1;
  if (v != 2) goto def;
  goto l2;
  l0:
  if (func_801CE284() != 0) {
    func_801CC4D8(0, 0x0348005E, 0, 0, 5.0);
    D_801E6A58 = 1;
  }
  if (D_801E6A5C == 0x12) func_8038D28C(0x677);
  D_801E6A5C = D_801E6A5C + 1;
  goto join;
  l1:
  if (func_801CE274() == 0) {
    func_801CC470(0, 0x0348005E, 0, 0x100, 6.0f);
    D_801E6A58 = 2;
  }
  goto join;
  l2:
  if (func_801C0B8C(0x01B77401)) {
    func_801C0EB0(4, 0);
    return 0x13;
  }
  join:
  def:
  r = func_801C0F18(4, 0);
  *((f32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) (func_801DAAF0 + 0x24))) + 8))) + 0x24))) + 0x2C))) + 8)) = ((((f32) (func_80034C24(r) / D_801E6DB8)) / 10.0f) * ((D_801E6A60 + 121.0f) - (base = D_801E6A60))) + base;
  return 0x12;
}
