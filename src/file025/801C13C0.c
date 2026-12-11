#include "common.h"

extern u32 gDemoTaskSignals[];

void demoTaskSignalsReset(void)
{
    s32 i;

    for (i = 0; i < 9; i++) {
        gDemoTaskSignals[i] = 0;
    }
}


void demoTaskSignal(s32 arg0) {
    gDemoTaskSignals[arg0] = 1;
}



void demoTaskSignalClear(s32 arg0) {
    gDemoTaskSignals[arg0] = 0;
}



s32 demoTaskSignalTake(s32 arg0) {
    s32 temp_v1;

    temp_v1 = gDemoTaskSignals[arg0];
    if (temp_v1 != 0) {
        gDemoTaskSignals[arg0] = 0;
    }
    return temp_v1;
}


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

