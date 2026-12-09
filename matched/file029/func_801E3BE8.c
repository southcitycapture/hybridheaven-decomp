#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern u8 func_801DAAF0[];
struct func_801E3BE8_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct func_801E3BE8_StructC {
    u8 pad[0x2C];
    struct func_801E3BE8_Struct2C *unk2C;
};
struct func_801E3BE8_Struct24 {
    u8 pad[0x24];
    struct func_801E3BE8_StructC *unk24;
};
struct func_801E3BE8_Struct8 {
    u8 pad[0x8];
    struct func_801E3BE8_Struct24 *unk8;
};
extern void *D_801DAB14;
s32 func_801E3BE8(s32 arg0, s32 arg1)
{
  if (func_801C0B8C(0x39FBBF))
  {
    func_801CC470(0, 0x0168001F, 0, 1, 1.0f);
    ((struct func_801E3BE8_Struct8 *)D_801DAB14)->unk8->unk24->unk2C->unk4 = (-54.5999985f);
    ((struct func_801E3BE8_Struct8 *)D_801DAB14)->unk8->unk24->unk2C->unk8 = 23.0f;
    ((struct func_801E3BE8_Struct8 *)D_801DAB14)->unk8->unk24->unk2C->unkC = -41.0f;
    ((struct func_801E3BE8_Struct8 *)D_801DAB14)->unk8->unk24->unk2C->unk12 = 0x1800;
    return 0x10;
  }
  return 0xF;
}
