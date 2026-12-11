#include "context.h"

s32 demoTaskSignalTakeAll(u32 arg0)
{
  s32 i;
  s32 r;
  u32 m;
  m = arg0;
  r = 1;
  for (i = 0; i < 9; i++)
  {
    if (m & 1)
    {
      r &= gDemoTaskSignals[i];
    }
    m >>= 1;
  }

  if (r != 0)
  {
    i = 0;
    if (arg0 & 1)
    {
      gDemoTaskSignals[i] = 0;
    }
    i = 1;
    m = arg0 >> 1;
    do
    {
      if (m & 1)
      {
        gDemoTaskSignals[i] = 0;
      }
      m >>= 1;
      i++;
    }
    while (i < 9);
  }
  return r;
}
