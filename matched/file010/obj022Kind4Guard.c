#include "context.h"

typedef struct obj022Kind4Guard_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5C - 0x3E];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u8 pad98[2];
    u16 unk9A;
    u8 unk9C;
    u8 pad9D[0xAE - 0x9D];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4Guard_Struct;

typedef struct obj022Kind4Guard_Pos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022Kind4Guard_Pos;

void obj022Kind4GuardFacePlayer(struct obj022Kind4Stand_Struct *arg0, s32 arg1);
extern s32 obj022PlayerNearHome(void *, f32);

void obj022Kind4Guard(obj022Kind4Guard_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;
    obj022Kind4Guard_Pos *n;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((struct obj022CheckContact_Arg *)arg0, (f32) arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart((struct obj022EncounterStart_StructArg *)arg0);
            gobjSetMidProc(arg0, (s32) obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((obj022NotTinting_Struct *)arg0) != 0) {
        if (D_8012CE9C(arg1, (s32) sp2C, D_8021AFE8, 0xA) == 0) {
            if (obj022PlayerNearHome(arg0, (f32) arg0->unk9C) != 0) {
                n = (obj022Kind4Guard_Pos *) D_801BBCD0->unk2C;
                D_801F474C(arg0, arg0->unk90, n->unk4, n->unkC);
                if (((arg0->unk3C++) % 60) == 0 && randInt(3) < 2) {
                    sp2C->unk78 = 1;
                    obj022VoiceIfVisible((struct obj022VoiceIfVisible_A *)arg0);
                    gobjSetMidProc(arg0, (s32) obj022Kind4GuardFacePlayer);
                }
            } else {
                arg0->unk3C = 0;
                obj022WanderTarget((obj022WanderTarget_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32) arg0->unk94, (f32) arg0->unk96);
            }
            func_80010550(arg1, sp2C);
        }
    }
}
