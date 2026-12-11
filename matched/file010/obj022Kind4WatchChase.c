#include "context.h"

typedef struct obj022Kind4WatchChase_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
    u8 pad92;
    u8 unk93;
    u8 pad94[0xAE - 0x94];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4WatchChase_Struct;

void obj022Kind4WatchChase(obj022Kind4WatchChase_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    obj022Kind4Chase_Struct2 *v;

    sp2C = arg0->unk5C;
    if (obj022DoorSideMismatch() != 0 && obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart(arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
            obj022UpdateSight((obj022UpdateSight_Struct *)arg0);
            if (arg0->unk93 == 0) {
                sp2C->unk78 = 1;
                gobjSetMidProc(arg0, (s32)obj022Kind4Watch);
            }
            v = (obj022Kind4Chase_Struct2 *)D_801BBCD0->unk2C;
            obj022TurnToward(arg0, (s16)(arg0->unk90 * 2), v->unk4, v->unkC);
            func_80010550(arg1, sp2C);
        }
    }
}
