#include "context.h"

extern void gobjSetMidProc(void *, void *);
extern s32 messengerMotionStep(void *, s32, s32, s32);
extern s32 objTurnToPlayer(void *, s32);
extern void obj055StartMessage();




void obj055TurnToPlayer(struct obj055TurnToPlayer_Struct *arg0, s32 arg1) {
    struct obj055TurnToPlayer_Obj *sp1C;

    sp1C = arg0->unk5C;
    if (messengerMotionStep(arg0, arg1, 1, (arg0->unk38->unk10 >> 8) & 0xFF) == 0 && objTurnToPlayer(arg0, 0x80) == 0) {
        sp1C->unk78 = 1;
        gobjSetMidProc(arg0, (void *) obj055StartMessage);
    }
}
