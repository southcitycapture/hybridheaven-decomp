#include "context.h"

extern void demoActor141TalkAnim(s32 a0);
extern f32 D_801FC898;
extern f32 D_801FD478;

s32 demo00Cut2Task4Thread1Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x035B11E0) != 0) {
        demoActor141TalkAnim(0);
        demoMotionSet(1, 0x01B8000E, 2, 0x1100, 2.0f);
        return 0xD;
    }
    D_801FD478 += 2.33333325f;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = (s16) (s32) ((D_801FD478 * 2048.0f) / 90.0f);
    return 0xC;
}
