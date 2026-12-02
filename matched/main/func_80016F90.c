#include "common.h"
#include "common.h"
extern u16 func_80017014(s32 arg0);

/* GGA: resCount */
s32 func_80016F90(void)
{
  s32 i;
  u32 ret;
  u32 bad;
  i = 0;
  bad = 0xFFFF;
  ret = func_80017014(0);
  if (ret != 0)
  {
    while (1)
    {
      if (i == 0xFF)
      {
        break;
      }
      i++;
      if (bad == ret)
      {
        return 0xFF;
      }
      ret = func_80017014(i);
      if ((ret == 0) || (i == 0x100))
      {
        break;
      }
    }
  }
  return i;
}
