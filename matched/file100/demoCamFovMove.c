#include "context.h"

extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern f64 D_8038DD00;

s32 demoCamFovMove(f32 arg0, f32 arg1, f32 arg2, f32 arg3)
{
  f64 new_var;
  if (demoTimerElapsed(0, 9000, arg1) != 0)
  {
    demoTimerStop(0, 9000);
    return 1;
  }
  if (demoTimerElapsed(0, 9000, arg0) != 0)
  {
    new_var = func_80034C24(demoTimerGetMicros(0, 9000));
    D_801BBCD8->unk2C->unk1C = ((arg3 - arg2) * (((f32) ((new_var / 1000000.0) - ((f64) arg0))) / (arg1 - arg0))) + arg2;
  }
  return 0;
}
