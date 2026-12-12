#include "context.h"
extern a10ScriptFadeInClear_Struct gGameWork;
extern void gobjSetMidProc();
extern s32 evtFlagTest(s32);

extern void evtFlagSet(s32);
extern void gobjSetPausable();
extern void kugutuScriptInit(s32, void *);
extern void obj150Main();
extern u8 D_8024F414[];
extern void *D_801BBCCC;

void obj150Init(s32 arg0, s32 arg1)
{
  s32 t8;
  s32 *v3;
  if ((((u8 *) D_801BBCCC)[0x63] != 0) && (evtFlagTest(0x242) == 0))
  {
    evtFlagSet(0x242);
    gobjSetPausable(arg0);
    kugutuScriptInit(arg0, D_8024F414);
    v3 = (s32 *) (&gGameWork);
    t8 = (v3[0x40 / 4] & 0xFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu;
    v3[0x10A0 / 4] = t8;
    gobjSetMidProc((void *) arg0, obj150Main);
  }
}
