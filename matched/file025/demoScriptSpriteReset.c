#include "context.h"

void demoScriptSpriteReset(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        gDemoScriptSpriteOn[i] = 0;
    }
    gDemoScriptSpriteCount = 0;
}
