#include "context.h"

typedef struct obj064Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion4_Struct;

extern s32 motionBlendToAll(s32, s32, obj064Actor30Place_Vec, s32);
extern void humanoidSetNodesMotion();
extern void gobjSetMidProc(void *, void *);
extern obj064Actor30Place_Vec D_80254B24;
extern void obj064Actor30Motion();

void obj064Actor30BlendMotion4(obj064Actor30BlendMotion4_Struct *arg0, s32 arg1)
{
  obj064Actor30Place_Vec *g = &D_80254B24;
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, *g, 0x1E) != 0)
  {
    humanoidSetNodesMotion(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj064Actor30Motion);
  }
}
