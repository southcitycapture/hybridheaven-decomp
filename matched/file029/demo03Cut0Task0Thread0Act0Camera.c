#include "context.h"
extern void demoCamMoveStart(void);
extern s32 demoSoundPlay(s32 a);


s32 demo03Cut0Task0Thread0Act0Camera(s32 arg0, s32 arg1) {
    demoSoundPlay(0x68);
    demoCamMoveStart();
    return 1;
}
