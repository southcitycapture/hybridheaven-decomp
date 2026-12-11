#include "context.h"

struct demo23Cut0Task4Thread1Act24_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};

struct demo23Cut0Task4Thread1Act24_Struct {
    u8 pad0[0x8];
    struct demo23Cut0Task4Thread1Act24_Struct *unk8;
    u8 pad1[0x18];
    struct demo23Cut0Task4Thread1Act24_Struct *unk24;
    u8 pad2[0x4];
    struct demo23Cut0Task4Thread1Act24_Struct3 *unk2C;
};

extern s32 demoActor2DIsMotion(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern f32 D_801E7740;

s32 demo23Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    struct demo23Cut0Task4Thread1Act24_Struct3 *temp_v0;

    if (demoGetTask(0)->unkC >= 0xF) {
        ((struct demo23Cut0Task4Thread1Act24_Struct *)func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0x19;
    }
    if ((demoActor2DIsMotion(0x01B8001B, 0x18) != 0) || (demoActor2DIsMotion(0x01B8001B, 0x3C) != 0)) {
        temp_v0 = ((struct demo23Cut0Task4Thread1Act24_Struct *)func_801DAAF0)->unk24->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x18;
}
