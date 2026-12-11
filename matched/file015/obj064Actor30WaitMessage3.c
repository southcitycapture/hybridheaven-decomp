#include "context.h"
struct obj064Actor30Message3_Arg0 { u8 pad[0x5C]; s32 unk5C; };
extern s32 func_800178E8(void);

typedef struct obj064Actor30WaitMessage3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage3_Struct;

extern s32 func_80011140(s32, s32, obj064Actor30Place_Vec, s32);
extern void func_8013A1B4();
extern void gobjSetMidProc(void *, void *);
extern obj064Actor30Place_Vec D_80254AE8;
extern void obj064Actor30Message3(struct obj064Actor30Message3_Arg0 *, void **);

void obj064Actor30WaitMessage3(obj064Actor30WaitMessage3_Struct *arg0, s32 arg1)
{
  obj064Actor30Place_Vec *g = &D_80254AE8;
  s32 new_var;
  new_var = arg0->unk5C;
  if ((func_80011140(arg1, new_var, *g, 0x28) != 0) && (func_800178E8() != 0))
  {
    func_8013A1B4(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj064Actor30Message3);
  }
}
