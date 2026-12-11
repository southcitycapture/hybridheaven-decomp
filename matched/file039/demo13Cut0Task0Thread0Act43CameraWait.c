#include "context.h"

extern void demoSoundPlay(s32);
extern void D_8038C158(void);

s32 demo13Cut0Task0Thread0Act43CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF901F) != 0) {
        demoSoundPlay(0x6A);
        D_8038C158();
        return 0x2C;
    }
    return 0x2B;
}
