#include "context.h"

extern void demoTimerStart(s32, s32);
extern s32 D_80206298;

s32 demo02Cut1Task4Thread0Act3Wait(s32 arg0, s32 arg1)
{
  demo02Cut0Task4Thread1Act1_StructB **p;
  if (demoTimeElapsed(0x53EC60) != 0)
  {
    p = (demo02Cut0Task4Thread1Act1_StructB **)&gDemoTask4Obj;
    (*p)->unk8->unk24->unk2C->unk4 = 0.0f;
    (*p)->unk8->unk24->unk2C->unk8 = 21.0f;
    (*p)->unk8->unk24->unk2C->unkC = 17.0f;
    (*p)->unk8->unk24->unk2C->unk12 = 0x1000;
    demoMotionSet(0, 0x0320002B, 0, 1, 1.0f);
    D_80206298 = 0;
    demoTimerStart(4, 0);
    return 4;
  }
  return 3;
}
