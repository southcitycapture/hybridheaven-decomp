#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);
#include "common.h"

struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022Kind4Approach_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;
typedef struct obj022GetHeight_StructPos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj022GetHeight_StructPos;
struct obj022CheckContact_Node {
    u8 pad0[0x2C];
    struct obj022CheckContact_Node *unk2C;
};
extern struct obj022CheckContact_Node *D_801BBCD0;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
extern obj022Kind4Chase_Struct3 D_8021AFE8;
extern s32 func_801C3B3C();
extern s32 obj022CheckContact(void *, f32);
extern s32 obj022EncounterSide();
extern void obj022EncounterStart();
extern void gobjSetMidProc(void *, s32);
extern void obj022ContactCamLook();
extern s32 obj022NotTinting();
extern s32 obj022PlayerNearHome(void *, f32);
extern void obj022VoiceIfVisible();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
extern void D_801F474C(void *, s32, f32, f32);
extern void obj022WanderTarget();
extern s32 motionPlay();

void obj022Kind4Approach(struct obj022Kind4Approach_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact(arg0, arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((s32)arg0);
            obj022EncounterStart(arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting(arg0) != 0) {
        if (obj022PlayerNearHome(arg0, arg0->unk9C) != 0) {
            if (arg0->unk9D == 0) {
                sp2C->unk78 = 1;
                obj022VoiceIfVisible(arg0);
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 0xA) != 0) {
                return;
            }
            D_801F474C(arg0, (s16)(arg0->unk90 * 3), ((obj022GetHeight_StructPos *)D_801BBCD0->unk2C)->unk4, ((obj022GetHeight_StructPos *)D_801BBCD0->unk2C)->unkC);
            arg0->unk9D = 1;
        } else {
            if (arg0->unk9D == 1U) {
                sp2C->unk78 = 1;
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 0xA) != 0) {
                return;
            }
            obj022WanderTarget(arg0, arg0->unk9A);
            D_801F474C(arg0, arg0->unk90, arg0->unk94, arg0->unk96);
            arg0->unk9D = 0;
        }
        motionPlay(arg1, sp2C);
    }
}
