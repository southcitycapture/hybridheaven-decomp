#include "context.h"
s32 demo07Cut0Task0Thread0Act60Camera(s32 arg0, s32 arg1)
{
  f32 m2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = 1.0;
  m1 = (15.6f);
  m2 = (-53.9f);
  
  new_var = m5;
  m5 = m2;
  if (demoCamMove(0.0f, 1.0f, -9.6f, 52.6f, (-86.3f), (1.2f), (41.7f), (-96.9f), new_var, m1, m2, new_var, m1, m5) != 0)
  {
    demoCamMoveStart();
    return 0x3D;
  }
  return 0x3C;
}
