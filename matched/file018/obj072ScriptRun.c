#include "context.h"

extern s32 kugutuScriptRun();
extern void sndPlayMusic(s32);
extern void obj072End();

void obj072ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        sndPlayMusic(0x4A);
        gobjSetMidProc(arg0, obj072End);
    }
}
