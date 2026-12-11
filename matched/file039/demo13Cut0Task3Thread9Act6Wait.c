#include "common.h"

extern void demoScriptSpriteStopAll();
extern void demoScriptSpriteReset(void);
extern void demoSoundPlay(s32);

s32 demo13Cut0Task3Thread9Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF901F) != 0) {
        demoScriptSpriteStopAll();
        demoScriptSpriteReset();
        demoSoundPlay(0x25A);
        return 7;
    }
    return 6;
}
