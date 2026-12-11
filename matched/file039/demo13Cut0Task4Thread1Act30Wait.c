#include "common.h"


extern struct demo13Cut0Task4Thread1Act30Wait_A func_801DAAF0;

s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo13Cut0Task4Thread1Act30Wait(s32 arg0, s32 arg1)
{
  struct demo13Cut0Task4Thread1Act30Wait_B **pp;
  if (demoTimeElapsed(0xD7261F) != 0)
  {
    pp = &func_801DAAF0.unk24;
    pp += 0;
    (*pp)->unk8->unk8->unk24->unk2C->unk4 = 11.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unkC = -424.0f;
    (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0xF1C;
    demoMotionSet(1, 0x03480016, 0, 1, 1.0f);
    return 0x1F;
  }
  return 0x1E;
}
