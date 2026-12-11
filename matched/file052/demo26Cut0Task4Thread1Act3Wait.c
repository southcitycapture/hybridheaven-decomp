#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
void func_801E4210(void);
extern s32 demoSoundPlay(s32);

extern void demo25Actor11DSetWhiteAlpha(s32 arg0);

s32 demo26Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x9D2A60) != 0) {
        func_801E4210();
        demo25Actor11DSetWhiteAlpha(0xFF);
        demoMotionSet(1, 0x01B80046, 0, 0x100, 6.0f);
        demoSoundPlay(0x211);
        return 4;
    }
    return 3;
}
