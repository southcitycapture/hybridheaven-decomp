#include "context.h"
struct demoFrameTimerGet_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct demoFrameTimerGet_Struct gDemoFrameTimers[];
extern struct demoFrameTimerGet_Struct gDemoTaskSignals[];

s32 demoFrameTimerElapsed(u32 arg0, s32 arg1, u32 arg2)
{
  struct demoFrameTimerGet_Struct *p;
 p = gDemoFrameTimers; do { if ((arg0 == p->unk0) && (arg1 == p->unk4)) {
      break;
    }
    p++;
  }
  while (p != gDemoTaskSignals);
  arg0 = gDemoFrameCount - p->unk8;
  return arg0 >= arg2;
}
