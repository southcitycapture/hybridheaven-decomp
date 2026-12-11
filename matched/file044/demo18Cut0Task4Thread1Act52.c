#include "common.h"

struct demo18Cut0Task4Thread1Act52_StructE {
    u8 pad[0x8];
    f32 unk8;
};

struct demo18Cut0Task4Thread1Act52_StructD {
    u8 pad[0x2C];
    struct demo18Cut0Task4Thread1Act52_StructE *unk2C;
};

struct demo18Cut0Task4Thread1Act52_StructC {
    u8 pad[0x24];
    struct demo18Cut0Task4Thread1Act52_StructD *unk24;
};

struct demo18Cut0Task4Thread1Act52_StructB {
    u8 pad[0x8];
    struct demo18Cut0Task4Thread1Act52_StructC *unk8;
};

struct demo18Cut0Task4Thread1Act52_StructA {
    u8 pad[0x8];
    struct demo18Cut0Task4Thread1Act52_StructB *unk8;
};

s32 demoActor2DIsBlending();                                /* extern */
void demoFrameTimerStart(s32, s32);                       /* extern */
extern f32 D_801ECFF8;
extern u8 func_801DAAF0[];

s32 demo18Cut0Task4Thread1Act52(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        D_801ECFF8 = (*(struct demo18Cut0Task4Thread1Act52_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk8;
        demoFrameTimerStart(4, 1);
        return 0x35;
    }
    return 0x34;
}
