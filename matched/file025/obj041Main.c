#include "context.h"

extern s32 demoIsRunning(void);
extern void func_8013B130(void);
extern void gobjSetMidProc(s32, void *);
extern void obj041RunTask4(s32 arg0, s32 arg1);
extern s32 D_801DAABC;

void obj041Main(s32 arg0, s32 arg1) {
    D_801DAABC = 1;
    if (demoIsRunning() != 0) {
        func_8013B130();
        gobjSetMidProc(arg0, obj041RunTask4);
    }
}
