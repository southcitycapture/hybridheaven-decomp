#include "context.h"

extern void demoSoundPlay(s32 arg0);
extern void demoCamMoveStart(void);

s32 demo02Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoSoundPlay(0x71);
    demoCamMoveStart();
    return 1;
}
