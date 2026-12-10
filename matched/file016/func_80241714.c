#include "context.h"

extern void func_8024174C();

typedef struct func_80241714_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} func_80241714_Arg0;

void func_80241714(func_80241714_Arg0 *arg0, s16 arg1)
{
  func_8001F74C(arg0);
  arg0->unk3C = 0;
  
  gobjSetMidProc(arg0, (void *) func_8024174C);
}
