#include "context.h"

extern void demoScriptSpriteReset(void);

s32 demo11Cut0Task3Thread7Act1(s32 arg0, s32 arg1) {
    demoScriptSpriteReset();
    demoSoundPlay(0x248);
    return 2;
}
