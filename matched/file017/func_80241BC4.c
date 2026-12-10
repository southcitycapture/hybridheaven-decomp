#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 func_8012C97C(s32, s32);
extern u8 D_80164F40[];
extern void func_80241C28(s32 arg0, s32 arg1);

typedef struct func_80241BC4_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
} func_80241BC4_Arg0;

void func_80241BC4(func_80241BC4_Arg0 *arg0, void *arg1) {
    dobjCreate(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    arg0->unk2C = 0xC00;
    arg0->unk74 = func_8012C97C(0x2FA, 8);
    gobjSetMidProc(arg0, func_80241C28);
}
