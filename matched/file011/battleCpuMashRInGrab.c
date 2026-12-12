#include "context.h"

typedef struct battleCpuMashRInGrab_Struct0 {
    u8 pad[0x94];
    u8 unk94;
} battleCpuMashRInGrab_Struct0;

typedef struct battleCpuMashRInGrab_Struct1 {
    u8 pad[0x38];
    u32 unk38;
} battleCpuMashRInGrab_Struct1;

typedef struct battleCpuMashRInGrab_Struct2 {
    u8 pad[0x4];
    s16 unk4;
} battleCpuMashRInGrab_Struct2;

s32 battleCpuMashRInGrab(void *arg0, void *arg1, void *arg2, u8 arg3)
{
  battleCpuMashRInGrab_Struct0 *s0 = arg0;
  int new_var;
  battleCpuMashRInGrab_Struct1 *s1 = arg1;
  battleCpuMashRInGrab_Struct2 *s2 = arg2;
  u32 temp_v0;
  u8 temp_v1;
  temp_v0 = s1->unk38;
  if (((temp_v0 >> 0x1F) != 0) && ((((u32) (temp_v0 * 2)) >> 0x1E) == 0))
  {
    temp_v1 = s0->unk94;
    new_var = arg3 < s0->unk94;
    s0->unk94 = (u8) (temp_v1 + 1);
    if (new_var)
    {
      s2->unk4 = 0x10;
      s0->unk94 = 0;
      return 2;
    }
    return 1;
  }
  s0->unk94 = 0;
  return 0;
}
