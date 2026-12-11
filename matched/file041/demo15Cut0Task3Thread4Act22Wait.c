#include "context.h"

extern f32 D_801E8874;
extern f32 D_801E8878;
extern f32 D_801E887C;

s32 demo15Cut0Task3Thread4Act22Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1437C80) != 0) {
        demo15Sprite733Create(453.0f, 806.0f, 544.0f, 0.0f, 158.0f, 0.0f, 3.0f, 3.0f, 0x14);
        demo15Sprite733Create(475.0f, 804.0f, 544.0f, 0.0f, 158.0f, 0.0f, 3.0f, 3.0f, 0x14);
        return 0x17;
    }
    return 0x16;
}
