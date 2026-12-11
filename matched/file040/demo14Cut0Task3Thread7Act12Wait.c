#include "context.h"
extern void demo14Sprite733LoopCreate(void *, f32, f32, f32, f32, f32, f32, f32, f32, s32);
extern u8 D_801E8910[];
extern u8 D_801E8914[];
extern u8 D_801E8918[];
extern u8 D_801E891C[];

s32 demo14Cut0Task3Thread7Act12Wait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0x022C6FEB) != 0)
  {
    demoSoundPlay(0x246);
    demo14Sprite733LoopCreate(D_801E8910, 1.0f, 15.0f, 27.0f, 33.0f, 169.0f, (char) 15.0f, 6.0f, 6.0f, 0);
    demo14Sprite733LoopCreate(D_801E8914, -13.0f, 24.0f, 29.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
    demo14Sprite733LoopCreate(D_801E8918, -40.0f, 24.0f, 24.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
    demo14Sprite733LoopCreate(D_801E891C, -54.0f, 24.0f, 20.0f, 33.0f, 169.0f, 15.0f, 6.0f, 6.0f, 0);
    D_801E82F4 = 0;
    return 0xD;
  }
  return 0xC;
}
