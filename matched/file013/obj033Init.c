#include "common.h"

extern void gobjSetMidProc();
extern void obj033Main();

void obj033Init(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj033Main);
}
