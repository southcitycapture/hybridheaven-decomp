#include "context.h"

extern f32 gHudGaugeEased[];

f32 hudGaugeEase(s16 *arg0, u8 arg1)
{
  f32 *temp_v0;
  float new_var;
  temp_v0 = &gHudGaugeEased[arg1];
  ;
  new_var = ((f32) arg0[1]) - (*temp_v0);
  *temp_v0 = (*temp_v0) + (new_var / (1.0f / 0.125f));
  return *temp_v0;
}
