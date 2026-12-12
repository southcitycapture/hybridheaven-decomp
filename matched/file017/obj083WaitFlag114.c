#include "common.h"

extern void gobjSetMidProc();
extern s32 evtFlagTest();
extern void *doorGetByIndex();
extern void obj083IdleUpdate(void);

typedef struct obj083WaitFlag114_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj083WaitFlag114_Struct;

void obj083WaitFlag114(obj083WaitFlag114_Struct *arg0, void *arg1)
{
  s32 temp_v0;
  void *new_var2;
  s32 temp_v1;
  u8 *temp_v0_2;
  u8 *temp_v0_3;
  u8 *temp_v0_4;
  u8 *temp_v0_5;
  obj083WaitFlag114_Struct *new_var;
  temp_v0 = arg0->unk3C;
  temp_v1 = temp_v0 < 2;
  arg0->unk3C = temp_v0 + 1;
  temp_v0 = 0;
  if (temp_v1)
  {
    return;
  }
  if (evtFlagTest(0x114, arg0) != temp_v0)
  {
    temp_v0_2 = doorGetByIndex(1);
    temp_v0_2[0x91] = temp_v0_2[0x91] | 0x40;
  }
  new_var = arg0;
  if (evtFlagTest(0x115) != temp_v0)
  {
    temp_v0_3 = doorGetByIndex(2);
    temp_v0_3[0x91] = temp_v0_3[0x91] | 0x40;
  }
  if (evtFlagTest(0x116) != temp_v0)
  {
    temp_v0_4 = doorGetByIndex(3);
    temp_v0_4[0x91] = temp_v0_4[0x91] | 0x40;
  }
  if (evtFlagTest(0x117) != temp_v0)
  {
    new_var2 = doorGetByIndex(4);
    temp_v0_5 = new_var2;
    temp_v0_5[0x91] = temp_v0_5[0x91] | 0x40;
  }
  gobjSetMidProc(new_var, obj083IdleUpdate);
}
