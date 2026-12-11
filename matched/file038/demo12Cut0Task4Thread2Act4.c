#include "context.h"

extern s32 demo02Actor11BIsMotionEnded(void);
extern s32 demo02Actor11BIsBlending(void);
extern void demoSoundPlay(s32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 D_801E6C34;

s32 demo12Cut0Task4Thread2Act4(s32 arg0, s32 arg1)
{
    s32 state;

    state = D_801E6C34;
    if (state == 0) goto state0;
    if (state == 1) goto state1;
    if (state == 2) goto state2;
    return 4;

state0:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demoSoundPlay(0x23E);
        demoMotionBlend(2, 0x02A80034, 0, 0, 3.0f);
        D_801E6C34 = 1;
    }
    goto done;
state1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(2, 0x02A80034, 0, 0x100, 10.0f);
        D_801E6C34 = 2;
    }
    goto done;
state2:
    return 5;
done:
    return 4;
}
