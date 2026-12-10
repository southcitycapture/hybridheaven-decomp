#include "context.h"

extern void gobjSetMidProc();
extern u8 cpuMasterMove[];

void cpuMasterMoveInit(u8 *arg0, void *arg1)
{
  extern void func_80229500();
  func_80229500(arg0);
  arg0[0xA0] = 0;
  gobjSetMidProc(arg0, cpuMasterMove);
}
