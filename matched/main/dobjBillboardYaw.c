#include "context.h"

typedef struct dobjBillboardYaw_Struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    u8 pad1[0x18];
    void *unk2C;
    void *unk30;
} dobjBillboardYaw_Struct;

typedef struct dobjBillboardYaw_StructB {
    u8 pad0[0x2C];
    void *unk2C;
} dobjBillboardYaw_StructB;

typedef struct dobjBillboardYaw_StructC {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad1[0x4];
    f32 unk44;
} dobjBillboardYaw_StructC;

s32 mathAtan2Tbl13(f32, f32);
extern void *D_80089460;

void dobjBillboardYaw(dobjBillboardYaw_Struct *arg0)
{
  void *temp_v0;
  dobjBillboardYaw_StructC *temp_v0_2;
  void *var_v1;
  void *sp1C;
  temp_v0 = arg0->unk2C;
  if (temp_v0 != 0)
  {
    var_v1 = temp_v0;
  }
  else
  {
    var_v1 = arg0->unk30;
  }
  temp_v0_2 = ((dobjBillboardYaw_StructB *) D_80089460)->unk2C;
  sp1C = var_v1;
  ((dobjBillboardYaw_Struct *) sp1C)->unk12 = (s16) ((((short) mathAtan2Tbl13(temp_v0_2->unk3C - temp_v0_2->unk30, temp_v0_2->unk44 - temp_v0_2->unk38)) + 0x1000) & 0x1FFF);
  ((dobjBillboardYaw_Struct *) sp1C)->unk10 = 0;
}
