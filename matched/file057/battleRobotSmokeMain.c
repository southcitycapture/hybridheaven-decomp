#include "context.h"

extern void (*D_803897C0)(void *);

typedef struct battleRobotSmokeMain_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x92 - 0x34];
    s16 unk92;
} battleRobotSmokeMain_StructA;

typedef struct battleRobotSmokeMain_StructB {
    u8 pad0[0x4B];
    u8 unk4B;
} battleRobotSmokeMain_StructB;

typedef struct battleRobotSmokeMain_StructC {
    u8 pad0[0x30];
    battleRobotSmokeMain_StructB *unk30;
} battleRobotSmokeMain_StructC;

void battleRobotSmokeMain(battleRobotSmokeMain_StructA *arg0, battleRobotSmokeMain_StructC **arg1)
{
  s32 var_v0;
  battleRobotSmokeMain_StructB *temp_v1;
  temp_v1 = (*arg1)->unk30;
  var_v0 = temp_v1->unk4B;
  var_v0 += arg0->unk92;
  if (var_v0 < 0)
  {
    var_v0 = 0;
  }
  if (var_v0 >= 0x100)
  {
    var_v0 = 0xFF;
  }
  temp_v1->unk4B = var_v0;
  if (D_803897C0 != 0)
  {
    if (((!arg1) && (!arg1)) && (!arg1))
    {
    }
    D_803897C0(arg0);
  }
  if ((arg0->unk30 & 0x20) || (var_v0 == 0))
  {
    gobjDestroy();
  }
}
