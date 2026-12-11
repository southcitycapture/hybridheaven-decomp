#include "context.h"
extern s32 D_801DABB8;
extern void gobjSetMidProc(s32, void *);
extern void obj037Main();

void obj037Cmd6Restart(s32 arg0, s32 arg1) {
    s32 temp = D_801DABB8;

    gobjSetMidProc(temp, (void *) obj037Main);
}
