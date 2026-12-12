#include "context.h"

extern void obj024Panel2WaitLeave();

void obj024Panel2End(s32 arg0, void *arg1) {
    if (msgIsDone() != 0) {
        *(s16 *)&gGameWork.pad0[0x194] = 1;
        gGameWork.unkF10 = 0x02A80003;
        gGameWork.unkF00 = 0x1000;
        gGameWork.unkF08 = 3.0f;
        gobjSetMidProc((void *)arg0, (void *)&obj024Panel2WaitLeave);
    }
}
