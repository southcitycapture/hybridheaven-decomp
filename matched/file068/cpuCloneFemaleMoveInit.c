#include "context.h"
extern void battleCpuMoveReset(u8 *);

struct cpuCloneFemaleMoveInit_Struct {
    u8 pad0[0x98];
    s16 unk98;
};

extern void cpuCloneFemaleMove();

extern void cpuCloneFemaleAttackThink(void *, void *);
void cpuCloneFemaleMoveInit(s32 arg0, s32 arg1)
{
  void *new_var;
  extern void battleCpuMoveReset();
  if (1)
  {
    new_var = (void *) arg0;
    battleCpuMoveReset();
    ((struct cpuCloneFemaleMoveInit_Struct *) arg0)->unk98 = 5;
  }
  gobjSetMidProc(new_var, &cpuCloneFemaleMove);
}
