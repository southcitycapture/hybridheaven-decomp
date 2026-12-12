#include "context.h"

extern s32 msgIsDone();
extern void sndPlay(s32);
extern void obj059PlayerAct1();

void obj059WaitMessage(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, obj059PlayerAct1);
    }
}
