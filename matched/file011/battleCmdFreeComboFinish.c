#include "context.h"

extern void battleComboEndAtStep(void *);

typedef struct battleCmdFreeComboFinish_StructInner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboFinish_StructInner;

typedef struct battleCmdFreeComboFinish_Struct {
    u8 pad[0x90];
    battleCmdFreeComboFinish_StructInner *unk90;
} battleCmdFreeComboFinish_Struct;

void battleCmdFreeComboFinish(battleCmdFreeComboFinish_Struct *arg0, s32 arg1)
{
  u8 *var_a0;
  u8 temp_v1;
  battleCmdFreeComboFinish_StructInner *temp_v0;
  temp_v0 = arg0->unk90;
 temp_v1 = temp_v0->unk74; if ((temp_v1 == 0) || (temp_v1 == 2)) { var_a0 = D_801BC03C;
  }
  else
  {
    var_a0 = D_801BC3D8;
  }
  battleComboEndAtStep(var_a0);
  gobjSetMidProc(arg0, battleCmdDecide);
}
