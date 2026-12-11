#include "common.h"
struct obj053Motion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};


#define DPRINT(args)
extern u16 func_80010550();

void obj053Motion(struct obj053Motion_Struct *arg0, s32 arg1, s32 arg2)
{
  s32 temp;
  if (!arg0->unk5C)
  {
    DPRINT((arg0));
  }
  temp = arg0->unk5C;
  func_80010550(arg1, temp, arg2);
}
