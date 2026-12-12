#include "context.h"

typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;

extern u8 gGameWork[];
extern u8 gProcDobjs[];

s32 gobjCollectDobjs();
s32 motionPlay(void *, s32);
extern void battleFighterSetCamFollow();
void battleGrappleAlign(void *, s32);
void battleGrappleAvoidWall(void *, void *);

void battleGrappleMoveWaitStep(battleGrappleMoveWaitStep_Struct *arg0, void *arg1) {
    battleGrappleMoveWaitStep_Struct *var_a2;
    s32 sp28;
    s32 sp24;

    if (arg0 != *(battleGrappleMoveWaitStep_Struct **)(gGameWork + 0xDC)) {
        var_a2 = *(battleGrappleMoveWaitStep_Struct **)(gGameWork + 0xDC);
    } else {
        var_a2 = *(battleGrappleMoveWaitStep_Struct **)(gGameWork + 0xEC);
    }
    sp28 = arg0->unk5C;
    sp24 = var_a2->unk5C;
    battleFighterSetCamFollow(arg0, 1, var_a2);
    battleFighterSetCamFollow(var_a2, 1);
    gobjCollectDobjs(var_a2);
    motionPlay(gProcDobjs, sp24);
    gobjCollectDobjs(arg0);
    if (motionPlay(arg1, sp28) != 0) {
        battleGrappleAlign(arg0, 0);
        battleGrappleAvoidWall(arg0, arg1);
    }
}
