#include "common.h"
extern void demoCamMoveStart();
s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);


#ifndef DPRINT
#define DPRINT(args)
#endif

extern f32 D_801F456C;
extern f32 D_801F4570;
extern f32 D_801F4574;
extern f32 D_801F4578;

s32 demo07Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1)
{
  f32 middle;
  f32 high;
  f32 low;
  middle = 19.4f;
  high = (-54.8f);
  low = -2.0f;
  if (low != low)
  {
    DPRINT((middle, high, low));
  }
  if (demoCamMove(0.0f, 1.0f, 0.3f, 24.2f, (-74.9f), low, 24.0f, (-75.1f), low, middle, high, low, middle, high) != 0)
  {
    demoCamMoveStart();
    return 6;
  }
  return 5;
}
