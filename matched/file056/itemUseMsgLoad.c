#include "context.h"
extern void gobjSetMidProc(s32, void *);
void itemUseMsgWait(s32 arg1, s32 arg2);

s32 fileLoadThrottled(s32, s32, s32);

void itemUseMsgLoad(s32 arg0, void *arg1) {
    if (fileLoadThrottled(arg0, 0x12F, 0) != 0) {
        gobjSetMidProc(arg0, &itemUseMsgWait);
    }
}
