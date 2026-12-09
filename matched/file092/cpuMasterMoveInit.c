#include "context.h"

extern void func_800058DC();
extern u8 cpuMasterMove[];

void cpuMasterMoveInit(u8 *arg0, void *arg1)
{
  extern void func_80229500();
  func_80229500(arg0);
  arg0[0xA0] = 0;
  func_800058DC(arg0, cpuMasterMove);
}
