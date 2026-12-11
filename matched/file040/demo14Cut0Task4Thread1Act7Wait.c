#include "common.h"

extern f32 D_801E846C;
extern f64 func_80034C24();
extern s32 demoTimeElapsed(u64 time);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern s32 func_801DAAF0[];
s32 demo14Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1)
{
  f64 new_var;
  u64 temp_ret;
  unsigned long long pad;
  f32 time;
  if (demoTimeElapsed(0x2711A0B) != 0)
  {
    demoTimerStop(4, 1);
    return 8;
  }
  temp_ret = demoTimerGetMicros(4, 1);
  time = 4.0f;
  new_var = func_80034C24(temp_ret);
  ((GObj **)func_801DAAF0)[9]->child->child->dobjs->ndata->y = (f32) (((268.0f - D_801E846C) * (((f32) (new_var / 1000000.0)) / time)) + D_801E846C);
  return 7;
}
