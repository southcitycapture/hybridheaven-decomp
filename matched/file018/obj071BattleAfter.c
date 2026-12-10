#include "context.h"
void obj071BattleIdle(s32 arg0, s32 arg1);

typedef struct obj071BattleAfter_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj071BattleAfter_Struct;

void obj071BattleAfter(obj071BattleAfter_Struct *arg0, void *arg1)
{
  u16 temp_v0;
  void *new_var;
  temp_v0 = arg0->unk90;
  arg0->unk90 = temp_v0 - 1;
  if (!temp_v0)
  {
    func_80020744(0x6B9);
    new_var = (void *) obj071BattleIdle;
    func_800208C4(0x4A & 0xFFFFu);
    func_800208C4(0x53);
    gobjSetMidProc((s32) arg0, new_var);
  }
}
