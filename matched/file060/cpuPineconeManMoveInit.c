#include "common.h"
extern void gobjSetMidProc(void *, s32);
extern void func_80229500();

void cpuPineconeManMove();

#define DPRINT(args)

void cpuPineconeManMoveInit(s32 arg0, f32 arg1) {
extern void gobjSetMidProc();
    func_80229500(arg0);
    if (arg0 != 0) {
        DPRINT((arg0));
    }
    gobjSetMidProc(arg0, cpuPineconeManMove);
}
