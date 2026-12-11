#include "common.h"
/* the handlers of this file call these with their own record types (unprototyped, as in the original file) */
extern s32 gobjCollectDobjs(void *);
extern s32 func_80010550();
extern s32 func_80011140();
extern void func_8013A28C();

extern s32 func_8013B570(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void demoActor30WaitModel();
extern s32 D_801DADE0;
extern s32 D_801DADFC;
extern s32 D_801DAE00;
extern s32 D_801DAE08;
extern s32 D_801DADE4;
extern s32 D_801DAE0C;
extern s32 D_801E1230;

void demoActor30Init(s32 arg0, s32 arg1) {
    D_801E1230 = arg0;
    D_801DADFC = 0;
    D_801DAE00 = 0;
    D_801DAE08 = 1;
    D_801DADE0 = 0;
    D_801DADE4 = 0;
    D_801DAE0C = 0;
    func_8013B570(arg0, 0x30, 0, 4, demoActor30WaitModel);
}
