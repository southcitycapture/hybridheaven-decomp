#include "context.h"
typedef struct demoTaskPause_Struct {
    s32 unk0;
    s16 unk4;
    s32 unk8;
} demoTaskPause_Struct;
extern s32 demoTaskPostEvent();

extern s32 demoStepGetTaskMask(s32, s32);
extern s32 gDemoNumber;
extern s32 gDemoCut;
extern struct demoTaskPause_Struct gDemoRunEvent;

void demoStepRunTasks(void)
{
  s32 temp_s3;
  s32 var_s0;
  struct demoTaskPause_Struct sp34;
  s32 var_s1;
  sp34 = gDemoRunEvent;
  var_s1 = 1;
  var_s0 = 0;
  temp_s3 = demoStepGetTaskMask(gDemoNumber, gDemoCut);
  do
  {
    if (temp_s3 & var_s1)
    {
      if (1)
      {
        demoTaskPostEvent(var_s0, sp34);
      }
    }
    var_s0 += 1;
    var_s1 *= 2;
  }
  while (var_s0 != 9);
}
