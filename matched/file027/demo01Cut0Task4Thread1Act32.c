#include "context.h"

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo01Actor31IsBlending(void);
extern void demoSoundPlay(s32);
extern s32 D_801F3E38;

s32 demo01Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (D_801F3E38 == 0) {
        goto state0;
    }
    if (D_801F3E38 == 1) {
        goto state1;
    }
    return 0x20;
state0:
    demoMotionBlend(1, 0x01680003, 0, 0, 15.0f);
    D_801F3E38 = 1;
    goto done;
state1:
    if (demo01Actor31IsBlending() == 0) {
        demoSoundPlay(0x663);
        demoMotionSet(1, 0x01680003, 0, 0x100, 1.0f);
        return 0x21;
    }
done:
    return 0x20;
}
