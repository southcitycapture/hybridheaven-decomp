#include "common.h"
extern s32 D_801E6A58;
extern s32 D_801E6A5C;
extern f32 D_801E6A60;
extern f64 func_80034C24();
s32 demoTimeElapsed(u64 time);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32 arg0, s32 arg1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();
extern u8 func_801DAAF0[];
extern void demoSoundPlay();

extern f64 D_801E6DB8;

s32 demo11Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1)
{
  u64 r;
  s32 v;
  f32 base;
  v = D_801E6A58;
  if (D_801E6A58 == 0) goto l0;
  if (v == 1) goto l1;
  if (v != 2) goto def;
  goto l2;
  l0:
  if (demoActor29MotionDone() != 0) {
    demoMotionBlend(0, 0x0348005E, 0, 0, 5.0);
    D_801E6A58 = 1;
  }
  if (D_801E6A5C == 0x12) demoSoundPlay(0x677);
  D_801E6A5C = D_801E6A5C + 1;
  goto join;
  l1:
  if (demoActor29IsBlending() == 0) {
    demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
    D_801E6A58 = 2;
  }
  goto join;
  l2:
  if (demoTimeElapsed(0x01B77401)) {
    demoTimerStop(4, 0);
    return 0x13;
  }
  join:
  def:
  r = demoTimerGetMicros(4, 0);
  *((f32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) ((*((s32 *) (func_801DAAF0 + 0x24))) + 8))) + 0x24))) + 0x2C))) + 8)) = ((((f32) (func_80034C24(r) / 1000000.0)) / 10.0f) * ((D_801E6A60 + 121.0f) - (base = D_801E6A60))) + base;
  return 0x12;
}
