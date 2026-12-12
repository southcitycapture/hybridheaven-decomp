#include "context.h"
typedef struct obj058Actor30CueActor57_S { s32 a, b, c; } obj058Actor30CueActor57_S;
extern obj058Actor30CueActor57_S D_80252104;
extern void obj058Actor30Message7(void *, s32);

void obj058Actor30CueActor57(u8 *arg0, s32 arg1) {
    extern s32 motionPlay();
    s32 t = *(s32 *)(arg0 + 0x5C);
    if (motionPlay(arg1, t)) {
        evtFlagSet(0x77);
        humanoidSetNodesMotion(arg1, D_80252104, 0xFFFFFF);
        *(s16 *)(arg0 + 0x90) = 0;
        gobjSetMidProc(arg0, obj058Actor30Message7);
    }
}
