#include "context.h"

extern void demo27Sprite882Reset(void);

s32 demo27Cut0Task3Thread2Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x13D61F) != 0) {
        demo27Sprite882Reset();
        return 2;
    }
    return 1;
}
