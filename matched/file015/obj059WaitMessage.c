#include "context.h"

extern s32 func_800178E8();
extern void sndPlay(s32);
extern void obj059PlayerAct1();

void obj059WaitMessage(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, obj059PlayerAct1);
    }
}
