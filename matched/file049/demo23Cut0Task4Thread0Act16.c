#include "context.h"
extern f32 D_801E7710;
extern f32 D_801E7714;

s32 demo23Cut0Task4Thread0Act16(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread0Act14_StructC *c;
    f32 t;
    if (demoFrameTimerElapsed(4, 0, 0x69) != 0) {
        demoFrameTimerStop(4, 0);
        return 0x11;
    }
    t = (f32)(u32)demoFrameTimerGet(4, 0) / 105.0f;
    ROOT->unk8->unk24->unk2C->unkC = 69.6000061f * t + 97.0f;
    if (demoActor29IsMotion(0x01B8001B, 0x18) || demoActor29IsMotion(0x01B8001B, 0x3C)) {
        c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x10;
}
