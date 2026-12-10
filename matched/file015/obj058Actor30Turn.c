#include "context.h"

extern void obj058Actor30CueActor57();

void obj058Actor30Turn(u8 *arg0, void ** arg1)
{
  s32 new_var;
  new_var = *((s32 *) (arg0 + 0x5C));
  if ((func_80011140(arg1, new_var, D_802520F8, 0xF) != 0) && (func_800178E8() != 0))
  {
    func_8013A1B4(arg1, D_802520F8, 0xFFFFFF);
    gobjSetMidProc(arg0, (void *) obj058Actor30CueActor57);
  }
}
