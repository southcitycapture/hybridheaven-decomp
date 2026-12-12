#include "context.h"

extern f32 D_801F4AD8;

s32 demo07Cut1Task4Thread2Act16(s32 arg0, s32 arg1)
{
  struct demo07Cut0Task4Thread2Act1_Obj **slot;
  slot = (struct demo07Cut0Task4Thread2Act1_Obj **) &gDemoTask4Obj;
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unk4 = 35.0f;
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unkC = (-40.2999992f);
  (*slot)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x171C;
  demoMotionSet(2, 0x03200052, 0, 1, 1.0f);
  demo07Actor34SetPropVisible(0);
  return 0x11;
}
