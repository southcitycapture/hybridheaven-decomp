#include "context.h"

extern s32 demoSprite733Create(s32, f32, f32, f32, u16, u16, u16, f32, f32, u8, u8, u8, u8, u8, u8, u16);
extern void demoCamShakeStart(s32 a0, s32 a1);
extern void demoSoundPlay(s32 a0);

s32 demo11Cut0Task3Thread8Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF9020) != 0) {
        demoSoundPlay(0x24A);
        demoSprite733Create(1, 41.0f, 167.0f, 32.0f, 0, 0xF5, 0x23, 8.0f, 8.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x20);
        demoCamShakeStart(2, 0);
        return 2;
    }
    return 1;
}
