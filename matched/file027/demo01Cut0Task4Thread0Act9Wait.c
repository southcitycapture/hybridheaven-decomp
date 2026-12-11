#include "common.h"

extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern u8 func_801DAAF0[];
s32 demo01Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1)
{
  char new_var;
  int new_var2;
  if (demoTimeElapsed(0) != 0)
  {
    new_var = 0x24;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + (0x2C & 0xFFFFFFFFu)))) + 4)) = (-3.4000001f);
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + 0x2C))) + 8)) = 0.0f;
    new_var2 = new_var;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var))) + 0x2C))) + 0xC)) = 12.6999998f;
    *((u16 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) (func_801DAAF0 + new_var))) + 0x8))) + new_var2))) + 0x2C))) + 0x12)) = 0x1000;
    demoMotionSet(0, 0x01B80019, 0, 0, 1.5f);
    return 0xA;
  }
  return 9;
}
