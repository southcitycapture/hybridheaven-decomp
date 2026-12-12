#include "context.h"

extern s32 func_801C3D90();
extern void gobjSetPausable(s32);
extern void func_801BF1B0(s32);
extern void obj111Main();

void obj111Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (func_801C3D90() != 0) {
            gobjSetPausable(arg0);
            func_801BF1B0(0);
            gobjSetMidProc(arg0, obj111Main);
        }
    }
}
