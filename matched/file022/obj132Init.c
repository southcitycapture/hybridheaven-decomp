#include "context.h"
extern a10ScriptFadeInClear_Struct gGameWork;
extern void gobjSetMidProc();
extern s32 evtFlagTest(s32);

typedef struct obj132Init_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x10A0 - 0x44];
    s32 unk10A0;
} obj132Init_Struct;

extern void gobjSetPausable();
extern void kugutuScriptInit(s32, void *);
extern void obj132Main();
extern u8 D_8024E67C[];

void obj132Init(s32 arg0, s32 arg1)
{
  obj132Init_Struct *p;
  s32 temp;
  evtFlagTest(0x1F3);
  if (evtFlagTest(0x1F3 & 0xFFFFFFFFu) != 0)
  {
    gobjSetPausable(arg0);
    kugutuScriptInit(arg0, D_8024E67C);
    p = (obj132Init_Struct *) (&gGameWork);
    temp = p->unk40 & 0xFFFFFFFFFFFFFFFF;
    p->unk10A0 = temp;
    gobjSetMidProc((void *) arg0, obj132Main);
  }
}
