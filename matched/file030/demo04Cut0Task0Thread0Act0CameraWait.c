#include "context.h"
extern void demoCamMoveStart(void);
extern void demoSoundPlay(s32);
extern s32 demoTimeElapsed(u64);
extern s32 demoTimeElapsed(u64);
extern s32 demoTimeElapsed(u64);

s32 demo04Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x84);
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
