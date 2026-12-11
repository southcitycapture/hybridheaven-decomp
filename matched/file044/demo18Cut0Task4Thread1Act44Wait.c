#include "context.h"

typedef struct demo18Cut0Task4Thread1Act44Wait_StructF {
    u8 pad0[0x12];
    s16 unk12;
} demo18Cut0Task4Thread1Act44Wait_StructF;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructE {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread1Act44Wait_StructF *unk2C;
} demo18Cut0Task4Thread1Act44Wait_StructE;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructD {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act44Wait_StructE *unk24;
} demo18Cut0Task4Thread1Act44Wait_StructD;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructC {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act44Wait_StructD *unk8;
} demo18Cut0Task4Thread1Act44Wait_StructC;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructB {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act44Wait_StructC *unk8;
} demo18Cut0Task4Thread1Act44Wait_StructB;

typedef struct demo18Cut0Task4Thread1Act44Wait_StructA {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act44Wait_StructB *unk24;
} demo18Cut0Task4Thread1Act44Wait_StructA;

s32 demo18Cut0Task4Thread1Act44Wait(s32 arg0, s32 arg1) {
    demo18Cut0Task4Thread1Act44Wait_StructA *a;

    if (demoTimeElapsed(0x1E3660) != 0) {
        a = (demo18Cut0Task4Thread1Act44Wait_StructA *)func_801DAAF0;
        a->unk24->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoFrameTimerStart(4, 1);
        demoArcSet(10.0f, 0x19);
        return 0x2D;
    }
    return 0x2C;
}
