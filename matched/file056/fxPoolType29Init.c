#include "common.h"
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);

extern u8 gSdataModelDobjDesc[];
struct fxPoolType29Init_StructV { s32 a, b, c, d; };
struct fxPoolType29Init_StructLocal { s32 address; struct fxPoolType29Init_StructV config; };
struct fxPoolType29Init_StructIn {
    u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x2]; s16 unk12; s16 unk14;
    f32 scale[3]; s32 unk24; u8 pad2[0x8]; s32 unk30; u8 pad3[0x14];
    u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
};
struct fxPoolType29Init_StructOut { u8 pad0[0x30]; struct fxPoolType29Init_StructIn *unk30; };
struct fxPoolType29Init_StructA { u8 pad0[0x94]; f32 unk94; f32 unk98; f32 unk9C; };
extern u8 D_80388E98[];
void fxPoolType29Init(struct fxPoolType29Init_StructA *arg0, struct fxPoolType29Init_StructOut **arg1)
{
  struct fxPoolType29Init_StructLocal local;
  local.config = *(struct fxPoolType29Init_StructV *)gSdataModelDobjDesc;
  local.config.b = 0x80000300;
  dobjCreate(arg0, &local.config);
  dobjCreate(arg0, &local.config);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 3, 2);
  dobjSetSegFromKind(arg0, 1, 0, 0, 0);
  arg1[0]->unk30->unk24 = 0x300;
  arg1[0]->unk30->unk30 = ((s32) D_80388E98) | 0x40000000;
  arg1[0]->unk30->unk4 = arg0->unk94;
  arg1[0]->unk30->unk8 = arg0->unk98;
  arg1[0]->unk30->unkC = arg0->unk9C;
  arg1[0]->unk30->unk12 = 0x800;
  arg1[0]->unk30->scale[0] = 0.15;
  arg1[0]->unk30->scale[1] = 0.15;
  arg1[0]->unk30->scale[2] = 0.15;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk48 = 0xC8;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk49 = 0xC8;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk4A = 0xFF;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk4B = 0xDC;
  arg1[0]->unk30->unk4C = 0;
  arg1[0]->unk30->unk4D = 0x64;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk4E = 0xFF;
  local.address = ((s32) D_80388E98) | 0x40000000;
  objSetDobjKindModel(arg0, 1, 0x4B5, 0);
  dobjSetSegFromKind(arg0, 0x4B5, 1, 1, 0);
  arg1[1]->unk30->unk24 = 0x300;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk30 = local.address;
  arg1[1]->unk30->unk4 = arg0->unk94;
  arg1[1]->unk30->unk8 = arg0->unk98;
  arg1[1]->unk30->unkC = arg0->unk9C;
  arg1[1]->unk30->unk14 = 0x1800;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->scale[0] = 0.005;
  arg1[1]->unk30->scale[1] = 0.005;
  arg1[1]->unk30->scale[2] = 0.005;
  arg1[1]->unk30->unk48 = 0xC8;
  arg1[1]->unk30->unk49 = 0xC8;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4A = 0xFF;
  arg1[1]->unk30->unk4B = 0xDC;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4C = 0;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4D = 0x64;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4E = 0xFF;
}
