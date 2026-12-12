#include "context.h"

void obj041Cmd6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoTask4Obj;

    gobjSetMidProc(temp, (void *) obj041Main);
}
