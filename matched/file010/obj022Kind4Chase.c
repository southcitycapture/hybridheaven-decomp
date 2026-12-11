#include "context.h"
typedef struct obj022Kind4Chase_Struct2 { u8 pad0[4]; s32 unk4; u8 pad1[4]; s32 unkC; } obj022Kind4Chase_Struct2;
extern s32 obj022DoorSideMismatch();
extern obj022Kind4Chase_Struct3 D_8021AFF8;
extern void obj022TurnToward();
extern void obj022DoorHold();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);

void obj022Kind4Chase(struct obj022Kind4Stand_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    obj022Kind4Chase_Struct2 *v;

    sp2C = arg0->unk5C;
    if (obj022DoorSideMismatch() && obj022NotTinting((void *)arg0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)arg0->unkAE)) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((void *)arg0)) {
        if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
            v = (obj022Kind4Chase_Struct2 *)D_801BBCD0->unk2C;
            obj022TurnToward(arg0, arg0->unk90, v->unk4, v->unkC);
            func_80010550(arg1, sp2C);
        }
    }
}
