#include "context.h"
extern void gobjSetMidProc(s32, void *);
void itemUseMsgWait(s32 arg1, s32 arg2);

s32 func_80126A0C(s32, s32, s32);

void itemUseMsgLoad(s32 arg0, void *arg1) {
    if (func_80126A0C(arg0, 0x12F, 0) != 0) {
        gobjSetMidProc(arg0, &itemUseMsgWait);
    }
}
