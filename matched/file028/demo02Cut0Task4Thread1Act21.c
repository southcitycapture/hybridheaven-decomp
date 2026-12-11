#include "common.h"

extern void demoMotionSeqReset(s32);
extern u8 func_801DAAF0[];

typedef struct demo02Cut0Task4Thread1Act21_StructE {
    u8 pad0[0x12];
    s16 unk12;
} demo02Cut0Task4Thread1Act21_StructE;

typedef struct demo02Cut0Task4Thread1Act21_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act21_StructE *unk2C;
} demo02Cut0Task4Thread1Act21_StructD;

typedef struct demo02Cut0Task4Thread1Act21_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act21_StructD *unk24;
} demo02Cut0Task4Thread1Act21_StructC;

typedef struct demo02Cut0Task4Thread1Act21_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act21_StructC *unk8;
} demo02Cut0Task4Thread1Act21_StructB;

typedef struct demo02Cut0Task4Thread1Act21_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act21_StructB *unk8;
} demo02Cut0Task4Thread1Act21_StructA;

s32 demo02Cut0Task4Thread1Act21(s32 arg0, s32 arg1)
{
    (*(demo02Cut0Task4Thread1Act21_StructA **)(func_801DAAF0 + 0x24))->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSeqReset(1);
    return 0x16;
}
