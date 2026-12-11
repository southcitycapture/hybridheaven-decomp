#include "context.h"

s32 demoActor2DIsBlending();
extern s32 D_801E4EE0;

s32 demo16Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        D_801E4EE0 = 0;
        return 0x9;
    }
    return 8;
}
