#include "common.h"

extern void demoCamMoveStart();
extern void demoSoundPlay();

s32 demo07Cut0Task0Thread0Act43CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x78);
        demoCamMoveStart();
        return 0x2C;
    }
    return 0x2B;
}
