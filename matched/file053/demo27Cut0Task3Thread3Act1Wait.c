#include "context.h"

extern s32 D_801E8184;

s32 demo27Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        D_801E8184 = 0;
        return 2;
    }
    return 1;
}
