#include "context.h"


extern s32 motionPlay(s32, s32);
extern void msgPrintf(s32, s32, s32, void *);
extern void gobjDestroy(void *);
extern u16 motionBlendToAll(s32, s32, playerItemWaitMotion_Struct2, s32);
extern playerItemWaitMotion_Struct2 gPlayerIdleMotionReq;
extern s32 D_8038A90C;
extern void playerItemEnd();

void playerItemWaitMotion(s32 arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = *(s32 *)(arg0 + 0x5C);
    if (motionPlay(arg1, temp_a1) != 0) {
        msgPrintf(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        motionBlendToAll(arg1, temp_a1, gPlayerIdleMotionReq, 5);
        gobjSetMidProc(arg0, playerItemEnd);
    }
}
