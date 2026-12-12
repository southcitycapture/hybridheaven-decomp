#include "context.h"

extern s32 motionModelIsBusy(s32);
extern s32 motionModelPlay(void *, void *);
extern u8 D_80246918[];
extern u8 D_80246930[];
extern s32 D_80248800;
extern s32 D_80248804;
extern void obj165CamLine406();


void obj165WaitMessage(struct obj165WaitMessage_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelPlay(D_80248804, D_80246918);
    }
    if (msgIsDone() != 0 && arg0->unk90 != 0) {
        motionModelSetPos(D_80248800, -2.0f, 0.0f, -33.0f);
        motionModelBlendThenPlay(D_80248804, D_80246930, 5);
        gobjSetMidProc(arg0, obj165CamLine406);
    }
}
