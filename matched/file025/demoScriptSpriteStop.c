#include "common.h"

extern s32 gDemoScriptSpriteCount;
extern s32 gDemoScriptSpriteOn[];

s32 demoScriptSpriteStop(s32 arg0) {
    if (arg0 >= 0x20) {
        return 0;
    }
    if (arg0 >= gDemoScriptSpriteCount) {
        return 0;
    }
    gDemoScriptSpriteOn[arg0] = 0;
    return 1;
}
