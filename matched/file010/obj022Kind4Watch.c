#include "context.h"

extern void obj022Kind4WatchFacePlayer();
extern void obj022Kind4WatchChase();

void obj022Kind4Watch(obj022Kind4Wander_Obj *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    u16 temp_v0;

    sp2C = arg0->unk5C;
    obj022UpdateSight((void *)arg0);
    if ((obj022NotTinting((void *)arg0) == 0) && (arg0->unk93 != 0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022Kind4WatchChase);
        return;
    }
    if ((obj022DoorSideMismatch(arg0) != 0) && (obj022NotTinting((void *)arg0) != 0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if ((obj022NotTinting((void *)arg0) != 0) &&
        (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 5) == 0)) {
        obj022WanderTarget((void *)arg0, arg0->unk9A);
        temp_v0 = arg0->unk3C;
        if ((s32)temp_v0 > 0) {
            arg0->unk3C = temp_v0 - 1;
        } else {
            if (arg0->unk93 != 0) {
                sp2C->unk78 = 1;
                obj022VoiceIfVisible(arg0);
                gobjSetMidProc(arg0, (s32)obj022Kind4WatchFacePlayer);
            }
            D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
        }
        func_80010550(arg1, sp2C);
    }
}
