#include "context.h"
s32 demo07Sprite1084Create(s32 a0, f32 a1, f32 a2, f32 a3, s32 arg4, s32 arg5, s32 arg6, f32 arg7, f32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16);
s32 demo07Cut0Task3Thread2Act8Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0xB71B00) != 0)
  {
    if ((!(0.3f)) && (!(0.3f)))
    {
    }
    demo07Sprite1084Create(0, -8.0f, 12.0f, -40.0f, 0, 0x14F, 0x1F, (0.3f), (0.3f), 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
    demo07Sprite1084Create(1, -1.0f, 12.0f, -39.0f, 0, 0x15A, 0x11, 0.5f, 0.5f, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 3, 2);
    return 9;
  }
  return 8;
}
