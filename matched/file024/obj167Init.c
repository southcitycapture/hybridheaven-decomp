#include "context.h"

extern s32 func_801C11BC();
extern void obj167Main();

void obj167Init(s32 arg0, s32 arg1) {
    D_801CC8BC = gobjCreateChild(arg0, &D_80044090);
    func_801C11BC(0x64);
    gobjSetMidProc(arg0, &obj167Main);
}
