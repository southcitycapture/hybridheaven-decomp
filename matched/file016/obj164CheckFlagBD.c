#include "common.h"
void gobjSetMidProc(void *, void *);
extern s32 func_80133A24(s32);
typedef struct obj110Init_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
} obj110Init_Struct2;
typedef struct obj110Init_Struct1 {
    u8 pad0[0x30];
    obj110Init_Struct2 *unk30;
} obj110Init_Struct1;
typedef struct obj164FadeByFlagBE_StructObj {
    u8 pad[0x2C];
    s32 unk2C;
} obj164FadeByFlagBE_StructObj;
void obj164FadeByFlagBE(obj164FadeByFlagBE_StructObj *arg0, obj110Init_Struct1 **arg1);


void obj164CheckFlagBD(void *arg0, void *arg1)
{
  obj164FadeByFlagBE_StructObj *obj = arg0;

  if (func_80133A24(0xBD) != 0)
  {
    obj->unk2C = obj->unk2C | 0x800;
    gobjSetMidProc(obj, obj164FadeByFlagBE);
  }
}
