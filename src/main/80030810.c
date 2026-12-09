#include "common.h"


typedef struct alSavePull_StructB {
    u8 pad[4];
    u32 (*fn)();
} alSavePull_StructB;

typedef struct alSavePull_StructA {
    alSavePull_StructB *vt;
    u8 pad[0x10];
    u32 u14;
} alSavePull_StructA;

typedef struct alSavePull_Cmd { u32 w0; u32 w1; } alSavePull_Cmd;

alSavePull_Cmd *alSavePull(alSavePull_StructA *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    alSavePull_Cmd *g;
    alSavePull_Cmd *_g;

    g = (alSavePull_Cmd *)arg0->vt->fn(arg0->vt, arg1, arg2, arg3, arg4);
    _g = g++; _g->w1 = (arg2 * 2) & 0xFFFF; _g->w0 = 0x08000000;
    _g = g++; _g->w0 = 0x0D000000; _g->w1 = 0x04400580;
    _g = g++; _g->w1 = (arg2 * 4) & 0xFFFF; _g->w0 = 0x08000000;
    _g = g++; _g->w0 = 0x06000000;
    g[-1].w1 = arg0->u14;
    return g;
}


typedef struct alSaveParam_Struct { s32 u0; u8 pad[0x10]; s32 u14; } alSaveParam_Struct;

s32 alSaveParam(alSaveParam_Struct *arg0, s32 arg1, s32 arg2) {
    switch (arg1) {
    case 1:
        arg0->u0 = arg2;
        break;
    case 6:
        arg0->u14 = arg2;
        break;
    }
    return 0;
}

