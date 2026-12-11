#include "context.h"

typedef struct obj064Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion4_Struct;

extern s32 func_80011140(s32, s32, obj064Actor30Place_Vec, s32);
extern void func_8013A1B4();
extern void gobjSetMidProc(void *, void *);
extern obj064Actor30Place_Vec D_80254B24;
extern void obj064Actor30Motion();

void obj064Actor30BlendMotion4(obj064Actor30BlendMotion4_Struct *arg0, s32 arg1)
{
  obj064Actor30Place_Vec *g = &D_80254B24;
  s32 new_var;
  new_var = arg0->unk5C;
  if (func_80011140(arg1, new_var, *g, 0x1E) != 0)
  {
    func_8013A1B4(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj064Actor30Motion);
  }
}
