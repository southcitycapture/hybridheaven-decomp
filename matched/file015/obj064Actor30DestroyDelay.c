#include "context.h"

extern void gobjDestroy();


void obj064Actor30DestroyDelay(obj064Actor30DestroyDelay_Struct *arg0, void *arg1)
{
  s32 temp_v0;
  s32 temp_v1;
  temp_v0 = arg0->unk90;
  temp_v1 = temp_v0 > (5 - 1);
  arg0->unk90 = temp_v0 + 1;
  temp_v0 = temp_v1 != 0;
  if (temp_v1 != 0)
  {
    gobjDestroy();
  }
}
