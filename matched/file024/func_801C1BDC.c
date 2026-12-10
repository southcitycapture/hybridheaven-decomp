#include "context.h"
extern s32 D_801CC8A8;
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));

extern s32 D_801CFD08;
extern s16 D_801CC8D0;
extern void func_801C1040(s32, s32, s32);
extern s32 func_801C125C(s8 arg0);
extern void func_801C1C44();
extern void func_801C28E4();

void func_801C1BDC(s32 arg0, s32 arg1) {
    gobjSetMidProc(D_801CC8A8, &func_801C28E4);
    func_801C1040(D_801CFD08, -1, 5);
    func_801C125C(-0x64);
    D_801CC8D0 = 0;
    gobjSetMidProc(arg0, &func_801C1C44);
}
