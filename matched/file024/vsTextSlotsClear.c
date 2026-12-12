#include "context.h"

extern void msgPrintf(s32, s32, s32, void *);
extern const u8 D_801CF2A0[];

void vsTextSlotsClear(void)
{
  s32 var_s0;
  u8 *var_s1;
 var_s0 = 0; var_s1 = D_801CF2A0; do { msgPrintf(var_s0 & 0xFF, 0, 0, var_s1); var_s0 = (var_s0 + 1) & 0xFF; } while (var_s0 < 0xA);
}
