#include "common.h"
extern s32 D_801DAB20;
typedef struct func_801CD8D0_StructGfx {
    u32 w0;
    u32 w1;
} func_801CD8D0_StructGfx;
extern func_801CD8D0_StructGfx *D_801DAB80;
extern func_801CD8D0_StructGfx D_801DD3B0[];
void func_801CCE50(u8 arg0, u8 arg1, u8 arg2);
void func_801CCE88(s32 arg0, u8 arg1, u8 arg2, u8 arg3);
void func_801CCEC8(s32 arg0, s8 arg1, s8 arg2, s8 arg3);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u8 D_801DAB28[];
extern u8 D_801DABA8[];
typedef struct func_801CCF48_S { u8 pad[0x30]; struct func_801CCF48_S *p30; } func_801CCF48_S;
s32 func_801CCF48(s32 arg0, func_801CCF48_S **arg1) {
    s32 i;
    dobjCreate(arg0, D_801DABA8);
    gobjCollectDobjs(arg0);
    D_801DAB20 = 1;
    *D_801DAB80 = D_801DD3B0[D_801DAB20];
    func_801CCE50(0, 0, 0);
    for (i = 0; i != 5; i++) {
        func_801CCE88(i, 0, 0, 0);
        func_801CCEC8(i, 0, 0, 0);
    }
    *(u32 *)((u8 *)(*arg1)->p30 + 0x30) = (u32)D_801DAB28 | 0x40000000;
    *(u32 *)((u8 *)(*arg1)->p30 + 0x28) = 0;
    return 1;
}
