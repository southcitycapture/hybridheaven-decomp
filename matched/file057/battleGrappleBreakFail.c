#include "common.h"
extern s32 gobjCollectDobjs(void *);
extern s32 battleFighterRumblePlay(s32, u16, u8);

extern u8 gProcDobjs[];
extern u8 gGameWork[];
void gobjSetMidProc(void *arg0, void *arg1);
extern void motionSetReverse();

typedef struct battleGrappleBreakFail_Struct { u8 pad[0x5C]; s32 unk5C; } battleGrappleBreakFail_Struct;
extern void battleGrabSettle();
extern void battleGrabbedWait();
void battleGrappleBreakFail(battleGrappleBreakFail_Struct *arg0, s32 arg1) {
    battleGrappleBreakFail_Struct *other;
    s32 sp28;
    s32 sp24;
    battleGrappleBreakFail_Struct *s0;
extern void motionSetReverse();

    other = *(battleGrappleBreakFail_Struct **)(gGameWork + 0xDC);
    if (arg0 != other) {
        s0 = other;
    } else {
        s0 = *(battleGrappleBreakFail_Struct **)(gGameWork + 0xEC);
    }
    sp28 = arg0->unk5C;
    sp24 = s0->unk5C;
    battleFighterRumblePlay(s0, 0x14, 2);
    motionSetReverse(arg1, sp28 + 0x22);
    gobjCollectDobjs(s0);
    motionSetReverse(gProcDobjs, sp24 + 0x22);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, battleGrabSettle);
    gobjSetMidProc(s0, battleGrabbedWait);
}
