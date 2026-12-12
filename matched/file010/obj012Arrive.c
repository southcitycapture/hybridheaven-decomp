#include "context.h"

extern void gobjSetMidProc(s32, void *);
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);
extern void obj012WaitPlayerOff();

void obj012Arrive(s32 arg0, s32 arg1) {
    sndPlay(0x1FC);
    rumblePlay(0, 7, 6);
    gobjSetMidProc(arg0, obj012WaitPlayerOff);
}
