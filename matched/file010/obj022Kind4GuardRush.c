#include "common.h"
struct obj022VoiceIfVisible_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct obj022VoiceIfVisible_M { u8 pad0[0x2C]; struct obj022VoiceIfVisible_N *unk2C; };
struct obj022VoiceIfVisible_S { u8 pad[0x1A]; u16 unk1A; };
struct obj022VoiceIfVisible_A { u8 pad0[0x24]; struct obj022VoiceIfVisible_M *unk24; u8 pad1[0x34]; struct obj022VoiceIfVisible_S *unk5C; };
struct obj022CheckContact_Arg {
    u8 pad0[0x24];
    struct obj022CheckContact_Node *unk24;
};
struct obj022EncounterStart_StructArg {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};
extern void (*gObj022KindSetupProcs[])(void *, s32);
#include "common.h"

struct obj022CheckContact_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct obj022CheckContact_Node *unk2C;
};
struct obj022CheckContact_Arg;
struct obj022VoiceIfVisible_A;
struct obj022EncounterStart_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj022EncounterStart_StructArg;
typedef struct obj022WanderTarget_Struct obj022WanderTarget_Struct;
typedef struct obj022PlayerInHomeBox_Struct obj022PlayerInHomeBox_Struct;
typedef struct obj022NotTinting_Struct obj022NotTinting_Struct;
typedef struct obj022Kind4Chase_Struct3 { s32 w0; s32 w1; s32 w2; } obj022Kind4Chase_Struct3;

extern struct obj022CheckContact_Node *D_801BBCD0;
extern obj022Kind4Chase_Struct3 D_8021AFE8;
extern obj022Kind4Chase_Struct3 D_8021AFF8;
extern s32 func_801C3B3C();
s32 obj022CheckContact(struct obj022CheckContact_Arg *arg0, f32 arg1);
extern s8 obj022EncounterSide(void *);
void obj022EncounterStart(struct obj022EncounterStart_StructArg *arg0);
void gobjSetMidProc(void *, s32);
extern void obj022ContactCamLook();
s32 obj022NotTinting(obj022NotTinting_Struct *arg0);
s32 obj022PlayerInHomeBox(obj022PlayerInHomeBox_Struct *arg0, f32 arg1);
extern void obj022VoiceIfVisible();
extern s32 D_8012CE9C(s32, s32, obj022Kind4Chase_Struct3, s32);
extern void D_801F474C(void *, s32, f32, f32);
void obj022WanderTarget(obj022WanderTarget_Struct *arg0, u16 arg1);
extern s32 motionPlay();

typedef struct obj022Kind4GuardRush_Struct {
    u8 pad0[0x5C];
    struct obj022EncounterStart_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} obj022Kind4GuardRush_Struct;
typedef struct obj022Kind4GuardRush_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj022Kind4GuardRush_StructPos;

void obj022Kind4GuardRush(obj022Kind4GuardRush_Struct *arg0, s32 arg1) {
    struct obj022EncounterStart_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (obj022CheckContact((void *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = obj022EncounterSide((void *)arg0);
            obj022EncounterStart((void *)arg0);
            gobjSetMidProc(arg0, (s32)obj022ContactCamLook);
            return;
        }
    }
    if (obj022NotTinting((void *)arg0) != 0) {
        if (obj022PlayerInHomeBox((void *)arg0, (f32)(u32)arg0->unk9C) != 0) {
            if (arg0->unk9D == 0) {
                sp2C->unk78 = 1;
                obj022VoiceIfVisible((struct obj022VoiceIfVisible_A *)arg0);
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
                D_801F474C(arg0, (s16)(arg0->unk90 * 3), ((obj022Kind4GuardRush_StructPos *)D_801BBCD0->unk2C)->unk4, ((obj022Kind4GuardRush_StructPos *)D_801BBCD0->unk2C)->unkC);
                arg0->unk9D = 1;
                goto end;
            }
        } else {
            if (arg0->unk9D == 1U) {
                sp2C->unk78 = 1;
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 10) == 0) {
                obj022WanderTarget((obj022WanderTarget_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
                arg0->unk9D = 0;
end:
                motionPlay(arg1, sp2C);
            }
        }
    }
}
