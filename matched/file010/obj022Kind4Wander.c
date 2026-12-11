#include "context.h"
s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1);
void obj022WanderTarget(obj022WanderTarget_Struct *arg0, u16 arg1);
void obj022UpdateSight(obj022UpdateSight_Struct *arg0);
void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0);
s32 obj022NotTinting(obj022NotTinting_Struct *arg0);
extern s32 obj022DoorSideMismatch();
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
extern void obj022DoorHold();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
typedef struct obj022DoorHold_Obj {
    u8 pad0[0x5C];
    s32 unk5C;
} obj022DoorHold_Obj;
void obj022DoorHold(obj022DoorHold_Obj *arg0, s32 arg1);
extern s32 randInt(s32);

typedef struct obj022Kind4Wander_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[1];
    u8 unk93;
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 pad9C[0xAE - 0x9C];
    u8 unkAE;
    s8 unkAF;
} obj022Kind4Wander_Obj;

extern void obj022VoiceIfVisible();
extern void D_801F474C(void *, s32, f32, f32);
extern void obj022Kind4FacePlayer();
extern obj022Kind4Chase_Struct3 D_8021AFE8;

void obj022Kind4Wander(obj022Kind4Wander_Obj *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C = arg0->unk5C;
    struct obj022CheckContact_Node *q;

    if (obj022DoorSideMismatch() && obj022NotTinting((obj022NotTinting_Struct *)arg0)) {
        sp2C->unk78 = 1;
        gobjSetMidProc(arg0, (s32)obj022DoorHold);
        return;
    }
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 10) == 0) {
            obj022UpdateSight((obj022UpdateSight_Struct *)arg0);
            if (arg0->unk93 != 0) {
                q = D_801BBCD0->unk2C;
                D_801F474C(arg0, arg0->unk90, q->unk4, q->unkC);
                if ((arg0->unk3C++ % 60) == 0 && randInt(3) < 2) {
                    sp2C->unk78 = 1;
                    obj022VoiceIfVisible(arg0);
                    gobjSetMidProc(arg0, (s32)obj022Kind4FacePlayer);
                }
            } else {
                obj022WanderTarget((obj022WanderTarget_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
            }
            func_80010550(arg1, sp2C);
        }
    }
}
