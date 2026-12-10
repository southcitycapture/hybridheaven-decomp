#include "common.h"

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void obj008Main();

void obj008Init(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj008Main);
}
