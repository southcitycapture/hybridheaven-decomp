#include "context.h"

extern f64 mathModf(f64, f64 *);

f64 mathFloor(f64 arg0)
{
  f64 sp18;
  if (arg0 < 0.0)
  {
    if (mathModf(-arg0, &sp18) != 0)
    {
      sp18 += 1.0;
    }
    return -sp18;
  }
  mathModf(-arg0, &sp18);
  return sp18;
}
