#include "context.h"

extern void demoScriptSpriteReset(void);

s32 demo14Cut0Task3Thread8Act1(s32 arg0, s32 arg1) {
    demoScriptSpriteReset();
    demoSoundPlay(0x240);
    return 2;
}
