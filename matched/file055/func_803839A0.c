#include "context.h"
extern void gobjSetMidProc(void *obj, void *fn);

extern void *dobjCreate(s32, void *);
extern u8 D_8038DCAC[];
extern void func_803839DC(s32 arg0, s32 arg1);

void func_803839A0(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_8038DCAC);
    gobjSetMidProc(arg0, func_803839DC);
}
