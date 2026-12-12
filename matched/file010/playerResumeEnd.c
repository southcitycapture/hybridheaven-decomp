#include "context.h"
extern u16 D_801BCAE0;
extern void gobjSetMidProc(void *, s32);


typedef struct playerResumeEnd_Obj {
    u8 pad[0x1C];
    s32 unk1C;
} playerResumeEnd_Obj;


extern s32 motionPlay(s32, void *);
extern u16 motionBlendToAll(s32, s32, playerResumeEnd_Table, s32);
extern playerResumeEnd_Table gPlayerIdleMotionReq;
extern playerResumeEnd_Table D_80216BCC;
extern void playerMoveMain(void *, s32);

void playerResumeEnd(playerResumeEnd_Struct *arg0, s32 arg1) {
    playerResumeEnd_Obj *temp_a1;
    s32 temp_v1;

    temp_a1 = arg0->unk5C;
    motionPlay(arg1, temp_a1);
    temp_v1 = temp_a1->unk1C;
    if (temp_v1 == 0x01680041) {
        D_801BCAE0 = 0x80;
        gobjSetMidProc(arg0, playerMoveMain);
    } else if (temp_v1 != 0x03480010) {
        motionBlendToAll(arg1, temp_a1, D_80216BCC, 0x14);
    } else {
        if (motionPlay(arg1, temp_a1) != 0) {
            motionBlendToAll(arg1, temp_a1, gPlayerIdleMotionReq, 0xA);
        }
    }
}
