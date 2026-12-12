#include "context.h"

extern u8 D_80255FFC[];
extern void obj070ScriptRun();

void obj070StartScript(s32 arg0, s32 arg1) {
    u8 *base;

    kugutuScriptInit(arg0, D_80255FFC);
    base = (u8 *) &gGameWork;
    *(s32 *) (base + 0x1088) = arg0;
    *(s32 *) (base + 0x10A0) = *(s32 *) (base + 0x40);
    kugutuActorsReady();
    gobjSetMidProc(arg0, &obj070ScriptRun);
}
