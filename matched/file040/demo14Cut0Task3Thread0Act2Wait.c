#include "context.h"

extern void **D_8038D8D0;

s32 demo14Cut0Task3Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x013A54C0) != 0) {
        ((u8 *)*D_8038D8D0)[0x22] = 1;
        return 3;
    }
    return 2;
}
