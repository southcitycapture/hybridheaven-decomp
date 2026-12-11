#include "context.h"

extern void demoSoundPlay();
extern void demoCamMoveStart();

s32 demo07Cut1Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    demoSoundPlay(0x69);
    demoCamMoveStart();
    return 9;
}
