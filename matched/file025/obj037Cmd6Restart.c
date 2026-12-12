#include "context.h"
extern s32 gDemoTask1Obj;
extern void gobjSetMidProc(s32, void *);
extern void obj037Main();

void obj037Cmd6Restart(s32 arg0, s32 arg1) {
    s32 temp = gDemoTask1Obj;

    gobjSetMidProc(temp, (void *) obj037Main);
}
