#include "context.h"
struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};
extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;

extern s32 motionBlendToAll(s32, s32, struct obj053Actor30Place_Vec, s32);

struct obj053Actor30BlendMotion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    s16 unk90;
};

void obj053Actor30BlendMotion(struct obj053Actor30BlendMotion_Struct *arg0, s32 arg1)
{
  struct obj053Actor30BlendMotion_Struct *new_var;
  unsigned int new_var2;
  new_var2 = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var2, D_8025294C, 10) != 0)
  {
    humanoidSetNodesMotion(arg1, D_8025294C, 0xFFFFFF);
    new_var = arg0;
    if (D_801BBCD8->unk2C->unk38 < 500.0f)
    {
      sndPlay(0x1B5);
    }
    new_var->unk90 = 0;
    gobjSetMidProc(new_var, obj053Actor30SetMotion);
  }
}
