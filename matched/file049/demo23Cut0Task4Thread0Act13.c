#include "context.h"

typedef struct demo23Cut0Task4Thread0Act13_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread0Act13_Struct4;

typedef struct demo23Cut0Task4Thread0Act13_Struct3 {
    u8 pad0[0x2C];
    demo23Cut0Task4Thread0Act13_Struct4 *unk2C;
} demo23Cut0Task4Thread0Act13_Struct3;

typedef struct demo23Cut0Task4Thread0Act13_Struct2 {
    u8 pad0[0x24];
    demo23Cut0Task4Thread0Act13_Struct3 *unk24;
} demo23Cut0Task4Thread0Act13_Struct2;

typedef struct demo23Cut0Task4Thread0Act13_Struct1 {
    u8 pad0[0x8];
    demo23Cut0Task4Thread0Act13_Struct2 *unk8;
} demo23Cut0Task4Thread0Act13_Struct1;

extern s32 demoActor29IsMotion(s32, s32);
extern f32 D_801E76F8;
extern f32 D_801E76FC;

s32 demo23Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    demo23Cut0Task4Thread0Act13_Struct4 *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = (*(demo23Cut0Task4Thread0Act13_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67D, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 2.0f);
        demoFrameTimerStart(4, 0);
        if ((demoActor29IsMotion(0x01B8001B, 0x18) != 0) || (demoActor29IsMotion(0x01B8001B, 0x3C) != 0)) {
            temp_v0 = (*(demo23Cut0Task4Thread0Act13_Struct1 **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
            demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67D, 1.20000005f, 1.0f);
        }
        return 0xE;
    }
    return 0xD;
}
