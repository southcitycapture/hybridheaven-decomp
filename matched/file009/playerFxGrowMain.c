#include "context.h"

extern void gobjSetPausable();
extern void gobjClearPausable();
extern void gobjDestroy();
extern u16 D_801BCAE0;
extern f64 D_801E4008;

typedef struct playerFxGrowMain_StructB {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[8];
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 pad24[0x27];
    u8 b4B;
} playerFxGrowMain_StructB;

typedef struct playerFxGrowMain_StructA {
    u8 pad0[0x30];
    u32 flags;
    u8 pad34[0xC];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x46];
    s16 s92;
    f32 f94;
} playerFxGrowMain_StructA;

typedef struct playerFxGrowMain_StructC {
    u8 pad0[0x30];
    playerFxGrowMain_StructB *p;
} playerFxGrowMain_StructC;

void playerFxGrowMain(playerFxGrowMain_StructA *arg0, playerFxGrowMain_StructC **arg1) {
    s32 v;
    f64 k;
    if (D_801BCAE0 & 0x10) {
        gobjSetPausable();
        return;
    }
    gobjClearPausable();
    k = 0.01;
    (*arg1)->p->f4 = (*arg1)->p->f4 + arg0->f40;
    (*arg1)->p->f8 = (*arg1)->p->f8 + arg0->f44;
    (*arg1)->p->fC = (*arg1)->p->fC + arg0->f48;
    (*arg1)->p->f18 = (f64)(*arg1)->p->f18 + k;
    (*arg1)->p->f1C = (f64)(*arg1)->p->f1C + k;
    (*arg1)->p->f20 = (f64)(*arg1)->p->f20 + k;
    arg0->f44 = arg0->f44 + arg0->f94;
    v = (*arg1)->p->b4B;
    v += arg0->s92;
    if (v < 0) v = 0;
    if (v >= 0x100) v = 0xFF;
    (*arg1)->p->b4B = v;
    if ((arg0->flags & 0x20) || v == 0) {
        gobjDestroy(arg0, arg1);
    }
}
