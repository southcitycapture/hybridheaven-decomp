#include "context.h"

extern void demoScriptSpriteReset(void);
extern s32 D_801EA65C;

s32 demo13Cut0Task3Thread9Act4(s32 arg0, s32 arg1) {
    D_801EA65C = 0;
    demoScriptSpriteReset();
    return 5;
}
