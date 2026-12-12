#include "common.h"

typedef struct obj045BInit_StructD {
    s32 a;
    s32 b;
    s32 c;
} obj045BInit_StructD;

extern void objSetDobjFromPlacement(void *, s32);
extern void humanoidSetNodesMotion();
extern void gobjSetMidProc(void *, void *);
extern void obj045BIdle();
extern obj045BInit_StructD gExtraNodeResetMotion;

void obj045BInit(u8 *arg0, s32 arg1) {
    u8 *sp2C;

    sp2C = *(u8 **)(arg0 + 0x5C);
    objSetDobjFromPlacement(arg0, 0);
    *(s16 *)(sp2C + 0x78) = 1;
    *(f32 *)(*(u8 **)(*(u8 **)(arg0 + 0x24) + 0x2C) + 0xC) = -30.0f;
    arg0[0x94] = 0;
    arg0[0x91] = 0;
    humanoidSetNodesMotion(arg1, gExtraNodeResetMotion, 0xE00000);
    gobjSetMidProc(arg0, (void *)obj045BIdle);
}
