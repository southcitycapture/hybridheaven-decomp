#include "context.h"

volatile unsigned char resGetFile(s32);

/* GGA: resFindFile */
s32 resFindFile(u16 arg0)
{
  s32 i;
  for (i = 0; i != 0x100; i++)
  {
    if (resGetFile(i) == arg0)
    {
      return i;
    }
  }

  return -1;
}
