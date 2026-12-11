#include "context.h"
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);


s32 demo22Cut0Task1Thread0Act6(s32 arg0, s32 arg1)
{
  s32 temp_a1;
  float new_var2;
  int new_var;
  if (demoFrameTimerElapsed(1, 0, 0x3C) != 0)
  {
    demoFrameTimerStop(1, 0);
    return 7;
  }
  new_var = 0xFF;
  new_var2 = ((f32) demoFrameTimerGet(1, 0)) / 60.0f;
  temp_a1 = ((u32) ((50.0f * new_var2) + 150.0f)) & new_var;
  demoLightSetColor(0, temp_a1, temp_a1 & 0xFF, temp_a1 & new_var);
  return 6;
}
