#include "context.h"

struct obj064Actor30BlendMotion2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x90 - 0x60];
    s16 unk90;
};

extern obj064Actor30Place_Vec D_80254B00;
extern void obj064Actor30Cue();

void obj064Actor30BlendMotion2(struct obj064Actor30BlendMotion2_Struct *arg0, s32 arg1)
{
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, D_80254B00, 0xA) != 0)
  {
    humanoidSetNodesMotion(arg1, D_80254B00, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj064Actor30Cue);
  }
}
