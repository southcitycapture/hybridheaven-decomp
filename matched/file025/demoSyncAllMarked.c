#include "context.h"

s32 demoSyncAllMarked(void)
{
  s32 *p;
  s32 a;
  s32 r;
  a = 1;
 p = gDemoSyncList; do {
    if ((p[0] != (-1)) && (p[1] != (-1)))
    {
      a &= p[3];
    }
    p += 4;
    r = a;
  }
  while (p != gDemoStep);
  r = a;
  demoSyncDebugDump();
  return r;
}
