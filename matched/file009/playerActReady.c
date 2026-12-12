#include "context.h"

extern s32 playerGetScriptState();
extern s32 playerGetScriptMode();

s32 playerActReady(void) {
    if ((playerGetScriptState() >= 2) && (playerGetScriptMode() == 2)) {
        return 1;
    }
    return 0;
}
