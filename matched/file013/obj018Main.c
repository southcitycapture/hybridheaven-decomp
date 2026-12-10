#include "common.h"

extern s32 func_80133A24(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj018StartDelay();

void obj018Main(s32 arg0, s32 arg1) {
    if (func_80133A24(2) != 0) {
        gobjSetMidProc(arg0, obj018StartDelay);
    }
}
