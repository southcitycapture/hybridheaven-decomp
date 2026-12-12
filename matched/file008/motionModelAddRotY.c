#include "common.h"

typedef struct motionModelAddRotY_Struct2C {
    u8 pad[0x12];
    s16 unk12;
} motionModelAddRotY_Struct2C;

typedef struct motionModelAddRotY_Struct24 {
    u8 pad[0x2C];
    motionModelAddRotY_Struct2C *unk2C;
} motionModelAddRotY_Struct24;

typedef struct motionModelAddRotY_Struct {
    u8 pad[0x24];
    motionModelAddRotY_Struct24 *unk24;
} motionModelAddRotY_Struct;

extern s32 motionModelIsValid();

s32 motionModelAddRotY(motionModelAddRotY_Struct *arg0, s16 arg1)
{
  motionModelAddRotY_Struct2C *temp_v1;
  if (motionModelIsValid())
  {
    temp_v1 = arg0->unk24->unk2C;
    temp_v1->unk12 = (s16) (((short) (temp_v1->unk12 + arg1)) & 0x1FFF);
    return 1;
  }
  return 0;
}
