#include "common.h"

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void func_8012636C(s32, s32);
extern void func_8012C89C(s32, s32, s32, s32);
extern void gobjSetMidProc(s32, void *);
extern u8 D_80164F40[];
extern void func_801F3A18(s32, s32);

void obj026Init(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    func_8012636C(arg0, 0);
    func_8012C89C(arg0, 0, 0x86, 0);
    gobjSetMidProc(arg0, func_801F3A18);
}
