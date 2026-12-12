#include "context.h"
struct obj053Motion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
void obj053Motion(struct obj053Motion_Struct *arg0, s32 arg1, s32 arg2);

typedef struct obj053BlendMotion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj053BlendMotion_Struct;

extern struct obj053Actor30Place_Vec D_802529D0;

void obj053BlendMotion(obj053BlendMotion_Struct *arg0, s32 arg1)
{
  struct obj053Actor30Place_Vec *g = &D_802529D0;
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, *g, 0xA) != 0)
  {
    humanoidSetNodesMotion(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj053Motion);
  }
}
