#include "context.h"
extern void gobjSetMidProc(void *, s32);
void battleItemGetShow(s32 arg1, s32 arg2);

s32 fileLoadThrottled(s32, s32, s32);

void battleItemGetLoad(s32 arg0, void *arg1) {
    if (fileLoadThrottled(arg0, 0xC1, 0) != 0) {
        gobjSetMidProc(arg0, &battleItemGetShow);
    }
}
