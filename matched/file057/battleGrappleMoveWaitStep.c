#include "context.h"

typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;

extern u8 D_801BBBF0[];
extern u8 D_8008DA88[];

s32 gobjCollectDobjs();
s32 func_80010550(void *, s32);
extern void func_802237B0();
void battleGrappleAlign(void *, s32);
void battleGrappleAvoidWall(void *, void *);

void battleGrappleMoveWaitStep(battleGrappleMoveWaitStep_Struct *arg0, void *arg1) {
    battleGrappleMoveWaitStep_Struct *var_a2;
    s32 sp28;
    s32 sp24;

    if (arg0 != *(battleGrappleMoveWaitStep_Struct **)(D_801BBBF0 + 0xDC)) {
        var_a2 = *(battleGrappleMoveWaitStep_Struct **)(D_801BBBF0 + 0xDC);
    } else {
        var_a2 = *(battleGrappleMoveWaitStep_Struct **)(D_801BBBF0 + 0xEC);
    }
    sp28 = arg0->unk5C;
    sp24 = var_a2->unk5C;
    func_802237B0(arg0, 1, var_a2);
    func_802237B0(var_a2, 1);
    gobjCollectDobjs(var_a2);
    func_80010550(D_8008DA88, sp24);
    gobjCollectDobjs(arg0);
    if (func_80010550(arg1, sp28) != 0) {
        battleGrappleAlign(arg0, 0);
        battleGrappleAvoidWall(arg0, arg1);
    }
}
