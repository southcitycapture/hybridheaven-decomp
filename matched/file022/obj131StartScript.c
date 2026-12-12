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

extern void gobjSetPausable();
extern s32 kugutuScriptInit(void *, s32);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj131ScriptBegin();
extern obj131StartScript_Struct gGameWork;
extern u8 D_8024BCD8[];

void obj131StartScript(u32 arg0, u32 arg1)
{
  if (1)
  {
    gobjSetPausable();
  }
  kugutuScriptInit(arg0, D_8024BCD8);
  gGameWork.unk1088 = arg0;
  gGameWork.unk1104 = arg0;
  gGameWork.unk10A0 = gGameWork.unk40;
  gobjSetMidProc(arg0, obj131ScriptBegin);
}
