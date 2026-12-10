#include "context.h"
extern s32 gRumbleStopFrames[];
extern s32 gRumbleReady[];

void contPakRumbleUpdate(void)
{
  s32 __osMotorAccess();
  s32 *temp_s1;
  s32 *var_s0;
  s32 var_s2;
  s32 var_s3;
  var_s2 = 0; var_s3 = 0; var_s0 = &gRumbleStopFrames[0]; do {
    temp_s1 = (s32 *) ((u8 *) &gRumbleReady[0] + var_s3);
    if (((*var_s0) != 0) && ((*temp_s1) != 0))
    {
      if (contPakRumbleInit(var_s2 & 0xFF) != 0)
      {
        *temp_s1 = 0;
        *var_s0 = 0;
      }
      else
        if (__osMotorAccess(gContPakPfs + (var_s2 * 0x68), 0) != 0)
      {
        *temp_s1 = 0;
        *var_s0 = 0;
      }
      *var_s0 -= 1;
    }
    var_s2 += 1;
    var_s3 += 4;
    var_s0 += 1;
  }
  while (var_s2 != 4);
}
