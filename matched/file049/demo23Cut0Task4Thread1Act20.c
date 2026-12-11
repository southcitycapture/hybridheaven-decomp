#include "context.h"

typedef struct demo23Cut0Task4Thread1Act20_StructE {
    u8 pad[0x12];
    s16 unk12;
} demo23Cut0Task4Thread1Act20_StructE;
typedef struct demo23Cut0Task4Thread1Act20_StructD {
    u8 pad[0x2C];
    demo23Cut0Task4Thread1Act20_StructE *unk2C;
} demo23Cut0Task4Thread1Act20_StructD;
typedef struct demo23Cut0Task4Thread1Act20_StructC {
    u8 pad[0x24];
    demo23Cut0Task4Thread1Act20_StructD *unk24;
} demo23Cut0Task4Thread1Act20_StructC;
typedef struct demo23Cut0Task4Thread1Act20_StructB {
    u8 pad[8];
    demo23Cut0Task4Thread1Act20_StructC *unk8;
} demo23Cut0Task4Thread1Act20_StructB;
typedef struct demo23Cut0Task4Thread1Act20_StructA {
    u8 pad[8];
    demo23Cut0Task4Thread1Act20_StructB *unk8;
} demo23Cut0Task4Thread1Act20_StructA;

s32 demo23Cut0Task4Thread1Act20(s32 arg0, s32 arg1) {
    u32 temp_v0;
    f32 fraction;

    if (demoGetTask(0)->unkC >= 11) {
        demoFrameTimerStop(4, 1);
        demoFrameTimerStart(4, 1);
        return 21;
    }
    temp_v0 = demoFrameTimerGet(4, 1);
    if (temp_v0 < 20U) {
        fraction = (f32)temp_v0 / 20.0f;
        (*(demo23Cut0Task4Thread1Act20_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk12 =
            (s16)(s32)(((-32.0f * fraction + 62.0f) * 2048.0f) / 90.0f);
    }
    return 20;
}
