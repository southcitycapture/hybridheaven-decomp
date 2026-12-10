#include "common.h"

typedef struct obj131StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad3[0x1104 - 0x10A4];
    s32 unk1104;
} obj131StartScript_Struct;

extern void func_8001F74C();
extern s32 func_80203830(void *, s32);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj131ScriptBegin();
extern obj131StartScript_Struct D_801BBBF0;
extern u8 D_8024BCD8[];

void obj131StartScript(u32 arg0, u32 arg1)
{
  if (1)
  {
    func_8001F74C();
  }
  func_80203830(arg0, D_8024BCD8);
  D_801BBBF0.unk1088 = arg0;
  D_801BBBF0.unk1104 = arg0;
  D_801BBBF0.unk10A0 = D_801BBBF0.unk40;
  gobjSetMidProc(arg0, obj131ScriptBegin);
}
