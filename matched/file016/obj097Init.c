#include "context.h"

extern s32 D_8024F510;
extern void obj097Main();

void obj097Init(s32 arg0, s32 arg1) {
    D_8024F510 = arg0;
    gobjSetMidProc((void *) arg0, (void *) obj097Main);
}
