#include "context.h"

typedef struct obj058Actor30Message3_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} obj058Actor30Message3_StructArg;

extern obj058Actor30Message6_StructGlobal D_802520D4;
extern u8 D_802521D8[];
extern void obj058Actor30Message4();

void obj058Actor30Message3(obj058Actor30Message3_StructArg *arg0, void ** arg1)
{
  s32 new_var2;
  new_var2 = (*arg0).unk5C;
  if (func_80011140(arg1, new_var2, D_802520D4, 0x14) && func_800178E8())
  {
    func_8013A1B4(arg1, D_802520D4, 0xFFFFFF);
    func_800179B0(D_802521D8);
    gobjSetMidProc(arg0, obj058Actor30Message4);
  }
  
}
