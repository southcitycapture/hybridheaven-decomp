#include "context.h"

struct cpuFile062MoveInit_Struct {
    u8 pad0[0x98];
    s16 unk98;
};

extern void cpuFile062Move();

void cpuFile062MoveInit(s32 arg0, s32 arg1)
{
  void *new_var;
  extern void battleCpuMoveReset();
  if (1)
  {
    new_var = (void *) arg0;
    battleCpuMoveReset();
    ((struct cpuFile062MoveInit_Struct *) arg0)->unk98 = 3;
  }
  gobjSetMidProc(new_var, &cpuFile062Move);
}
