#include "context.h"

void demoActor30AlphaFade(s32 arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 demo02Cut0Task4Thread5Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x90) || (demoSyncDone() == 0)) {
        return 7;
    }
    demoActor30AlphaFade(1, 5, 1.5f, 0x7F, 0, 1);
    return 8;
}
