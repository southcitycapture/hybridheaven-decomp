#include "context.h"
extern void gobjSetMidProc(void *a, void *b);
extern void func_80229500();
extern s8 D_8038DCB0;
extern void cpuOrtegaMove(s32 arg0, s32 arg1);

void cpuOrtegaMoveInit(s32 arg0, s32 arg1) {
    extern void func_80229500();
    D_8038DCB0 = 0;
    func_80229500();
    gobjSetMidProc((void *)arg0, (void *)cpuOrtegaMove);
}
