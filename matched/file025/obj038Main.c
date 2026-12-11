#include "context.h"

extern s32 demoIsRunning(void);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj038RunTask5();
extern s32 D_801DABCC;

void obj038Main(s32 arg0, s32 arg1) {
    D_801DABCC = 1;
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, obj038RunTask5);
    }
}
