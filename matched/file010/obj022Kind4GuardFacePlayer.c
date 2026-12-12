#include "context.h"

extern void obj022Kind4Guard();

void obj022Kind4GuardFacePlayer(struct obj022Kind4Stand_Struct *arg0, s32 arg1)
{
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    objTurnToPlayer(arg0, 0x100);
    if (D_8012CE9C(arg1, (s32)sp2C, *(obj022Kind4Chase_Struct3 *)&D_8021B018, 10) == 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind4Guard);
    }
}
