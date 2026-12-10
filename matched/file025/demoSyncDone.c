#include "common.h"

s32 demoThreadAtAct(s32, s32, s32);                   /* extern */
void func_801C1D3C(void);                           /* extern */
extern s32 gDemoSyncCount;
extern s32 gDemoSyncList[];
extern s32 D_801DEF70[];

s32 demoSyncDone(void)
{
  s32 *var_s0;
  s32 *var_s3;
  s32 var_s2;
  var_s2 = 1;
 if (gDemoSyncCount == 0) { return 0; } var_s0 = gDemoSyncList; var_s3 = D_801DEF70;
  do
  {
    if (var_s0[0] != (-1))
    {
      if (var_s0[1] != (-1))
      {
        var_s2 &= demoThreadAtAct(var_s0[0], var_s0[1], var_s0[2]);
      }
    }
    var_s0 += 4;
  }
  while (var_s0 != var_s3);
  func_801C1D3C();
  return var_s2;
}
