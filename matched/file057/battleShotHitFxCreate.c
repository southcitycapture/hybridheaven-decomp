#include "context.h"

typedef struct battleShotHitFxCreate_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 unk31;
    u8 pad1[0x40 - 0x32];
    u8 unk40;
    u8 pad2[0x44 - 0x41];
    s16 unk44;
    s16 unk46;
    u8 pad3[0x4C - 0x48];
    s16 unk4C;
    s16 unk4E;
    u8 pad4[0x7C - 0x50];
    u8 unk7C;
    u8 pad5[0x8C - 0x7D];
    s32 unk8C;
    s32 unk90;
} battleShotHitFxCreate_Struct;

typedef struct battleShotHitFxCreate_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
} battleShotHitFxCreate_StructG;

extern battleShotHitFxCreate_StructG gGameWork;
extern u8 D_8038557C[];

extern void *gobjCreateChild();

void *battleShotHitFxCreate(s32 arg0, u8 arg1)
{
  s32 sp24;
  void *var_a2;
  u8 sp1F;
  s32 unkDC;
  void *temp_v0;
  void *var_a0;
  unkDC = gGameWork.unkDC;
  if (arg0 != unkDC)
  {
    sp24 = unkDC;
  }
  else
  {
 sp24 = gGameWork.unkEC; } if (arg0 == unkDC) { var_a2 = D_801BC03C; } else { var_a2 = D_801BC3D8; } sp1F = ((u8 *) var_a2)[0x2D9]; temp_v0 = gobjCreateChild(sp24, &D_8038557C, var_a2, (void *) arg0); gBattleShotHitFxObj = (s32) temp_v0; var_a0 = temp_v0; if (temp_v0 != 0) { ((battleShotHitFxCreate_Struct *) temp_v0)->unk30 = sp1F; ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk40 = arg1; 
    (*((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)).unk7C = ((u8 *) var_a2)[0x2DA];
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk8C = sp24;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk90 = (s32) arg0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk46 = 0;
    ((battleShotHitFxCreate_Struct *) arg0)->unk44 = 0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk4C = 0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk4E = 0;
    ((battleShotHitFxCreate_Struct *) gBattleShotHitFxObj)->unk31 = 0;
    var_a0 = (void *) gBattleShotHitFxObj;
  }
  return var_a0;
}
