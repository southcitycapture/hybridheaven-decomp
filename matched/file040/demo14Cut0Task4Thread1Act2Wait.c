#include "common.h"

extern s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 func_801DAAF0[];
s32 demo14Cut0Task4Thread1Act2Wait(s32 arg0, s32 arg1)
{
  u8 **pp;
  if (demoTimeElapsed(0x013A54C0) != 0)
  {
    pp = (u8 **) (&func_801DAAF0[9]);
    pp += 0;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) pp)) + 0x8))) + 0x8))) + 0x24))) + 0x2C))) + 0x4)) = (-43.2000008f);
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) pp)) + 0x8))) + 0x8))) + 0x24))) + 0x2C))) + 0x8)) = 149.5f;
    *((f32 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) pp)) + 0x8))) + 0x8))) + 0x24))) + 0x2C))) + 0xC)) = 43.7999992f;
    *((s16 *) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) ((*((u8 **) pp)) + 0x8))) + 0x8))) + 0x24))) + 0x2C))) + 0x12)) = 0xC71;
    demoMotionSet(1, 0x02A80039, 0, 0x100, 10.0f);
    return 3;
  }
  return 2;
}
