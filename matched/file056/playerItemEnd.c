#include "context.h"

typedef struct playerItemEnd_Struct {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemEnd_Struct;

typedef struct playerItemEnd_Arg {
    u8 pad0[0x5C];
    playerItemEnd_Struct *unk5C;
} playerItemEnd_Arg;


extern playerItemEnd_Globals gGameWork;
extern void gobjPauseOff();
extern void gobjSetPausable(s32);
extern s32 fileRelease(s32);
extern u8 playerMoveMain[];
extern s32 D_801BBCCC;

void playerItemEnd(playerItemEnd_Arg *arg0, s32 arg1) {
    playerItemEnd_Struct *temp_a1;

    temp_a1 = arg0->unk5C;
    gGameWork.unkEF0 = (u16) (gGameWork.unkEF0 & 0xFFAF);
    motionBlendToAll(arg1, (s32) temp_a1, gPlayerIdleMotionReq, 5);
    if (temp_a1->unk1C == 0x01680041) {
        gobjPauseOff();
        gobjSetPausable(D_801BBCCC);
        fileRelease(0xC1);
        gobjSetMidProc((s32) arg0, playerMoveMain);
    }
}
