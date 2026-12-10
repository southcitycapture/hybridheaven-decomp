#include "common.h"

extern s32 gobjCreateChild(s32, void *);
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, s32);
extern u8 D_80044090[];
extern s32 D_801CC8A8;
extern s32 D_801CC8B8;
extern s32 D_801CC8BC;
extern void func_801C4840();

void func_801C47D0(s32 arg0, s32 arg1) {
    gobjDestroy(D_801CC8A8);
    gobjDestroy(D_801CC8B8);
    D_801CC8A8 = 0;
    D_801CC8B8 = 0;
    D_801CC8BC = gobjCreateChild(arg0, D_80044090);
    gobjSetMidProc(arg0, func_801C4840);
}
