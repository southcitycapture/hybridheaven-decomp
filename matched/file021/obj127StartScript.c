#include "context.h"
void obj127ScriptRun(s32 arg0);

extern u8 D_80247B48[];

void obj127StartScript(s32 arg0, s32 arg1) {
    u8 *base;

    kugutuScriptInit(arg0, D_80247B48);
    base = (u8 *) &gGameWork;
    *(s32 *) (base + 0x10A0) = *(s32 *) (base + 0x40);
    {
        extern s32 kugutuActorsReady();
        kugutuActorsReady();
    }
    gobjSetMidProc((void *) arg0, &obj127ScriptRun);
}
