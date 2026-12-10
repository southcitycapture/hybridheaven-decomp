#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void pakLoadMenuInit(void);
extern void func_801C3D84();

void func_801C3D50(s32 arg0, s32 arg1) {
    pakLoadMenuInit();
    gobjSetMidProc(arg0, &func_801C3D84);
}
