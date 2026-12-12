#include "common.h"
extern u8 gProcDobjs[];
extern u8 gGameWork[];
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
extern u8 D_80387254;
extern void gobjSetMidProc(s32, void *);
s32 gobjCollectDobjs();
extern s32 motionGetLength(void *);
extern void motionSetReverse(s32, void *);
battleGrappleMoveLandByTech_Struct *battleGrappleMoveFind(u8);
void battleGrappleMovePartnerWait(s32 arg0, s32 arg1);
typedef struct battleGrappleMoveWaitStep_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleGrappleMoveWaitStep_Struct;
void battleGrappleMoveWaitStep(battleGrappleMoveWaitStep_Struct *arg0, void *arg1);
void battleGrappleAvoidWall(void *, void *);


typedef struct battleGrappleMoveStart_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrappleMoveStart_Copy;

typedef struct battleGrappleMoveStart_Sub {
    u8 pad0[0x1C];
    battleGrappleMoveStart_Copy unk1C;
    u8 pad28[0x7C - 0x28];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
} battleGrappleMoveStart_Sub;

typedef struct battleGrappleMoveStart_Entry {
    u8 pad0[0x30];
    u8 pad30a : 7;
    u8 unk30 : 1;
    u8 pad31;
    u8 pad32a : 3;
    u8 unk32 : 1;
    u8 pad32b : 4;
    u8 pad33;
    u32 pad34;
    u32 pad38a : 3;
    u32 unk38 : 1;
    u32 pad38b : 28;
    u8 pad3C[0x2D4 - 0x3C];
    u8 *unk2D4;
    u8 pad2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FA - 0x2DA];
    u8 unk2FA;
} battleGrappleMoveStart_Entry;

typedef struct battleGrappleMoveStart_Record {
    u8 unk0;
    u8 pad1[0xB];
    s32 unkC;
    s32 unk10;
} battleGrappleMoveStart_Record;

typedef struct battleGrappleMoveStart_Globals {
    u8 pad0[0xDC];
    battleGrappleMoveWaitStep_Struct *unkDC;
    u8 padE0[0xC];
    battleGrappleMoveWaitStep_Struct *unkEC;
} battleGrappleMoveStart_Globals;

#define GL ((battleGrappleMoveStart_Globals *)gGameWork)

extern u8 gTechTable[];

void battleGrappleMoveStart(battleGrappleMoveWaitStep_Struct *arg0, s32 arg1) {
    s32 other;
    battleGrappleMoveStart_Entry *v1;
    battleGrappleMoveStart_Entry *a3;
    battleGrappleMoveStart_Sub *sub;
    battleGrappleMoveStart_Sub *otherSub;
    battleGrappleMoveStart_Record *rec;
    s32 t;
    battleGrappleMoveStart_Copy *copy;
extern void motionResetBlend();
extern s32 motionClearLoop(s32 *, u16 *);

    if (arg0 != GL->unkDC) {
        other = (s32)GL->unkDC;
    } else {
        other = (s32)GL->unkEC;
    }
    if (arg0 == GL->unkDC) {
        v1 = (battleGrappleMoveStart_Entry *)&D_801BC03C;
    } else {
        v1 = (battleGrappleMoveStart_Entry *)&D_801BC3D8;
    }
    if (arg0 != GL->unkDC) {
        a3 = (battleGrappleMoveStart_Entry *)&D_801BC03C;
    } else {
        a3 = (battleGrappleMoveStart_Entry *)&D_801BC3D8;
    }
    sub = (battleGrappleMoveStart_Sub *)arg0->unk5C;
    otherSub = (battleGrappleMoveStart_Sub *)((battleGrappleMoveWaitStep_Struct *)other)->unk5C;
    copy = &sub->unk1C;
    D_80387254 = 0;
    if (v1->unk38 == 1) {
        t = v1->unk2D9;
        if (t < 0x39 || t >= 0x3E) {
            v1->unk2D9 = 0x39;
            v1->unk2D4 = gTechTable + v1->unk2D9 * 0x1C;
        }
    } else {
        t = v1->unk2D9;
        if (t < 0x25 || (t >= 0x39 && t < 0x4D) || t >= 0x4F) {
            v1->unk2D9 = 0x26;
            v1->unk2D4 = gTechTable + v1->unk2D9 * 0x1C;
        }
    }
    rec = (battleGrappleMoveStart_Record *)battleGrappleMoveFind(v1->unk2D9);
    if (rec->unk0 != v1->unk2D9) {
        v1->unk2D9 = rec->unk0;
        v1->unk2D4 = gTechTable + v1->unk2D9 * 0x1C;
    }
    v1->unk2FA = 0;
    a3->unk2FA = 0;
    motionResetBlend(arg1, (s32)sub);
    sub->unk7C = rec->unkC;
    v1->unk32 = 0;
    a3->unk30 = 1;
    a3->unk32 = 1;
    otherSub->unk7C = rec->unk10;
    sub->unk82 = otherSub->unk82 = 0;
    sub->unk80 = otherSub->unk80 = 2;
    switch ((u32)copy->unk0) {
    case 0x1900082:
    case 0x1900083:
    case 0x1900084:
    case 0x1900085:
    case 0x1900086:
    case 0x1900087:
    case 0x1900088:
    case 0x1900089:
    case 0x19000A2:
    case 0x19000A3:
    case 0x19000A4:
    case 0x19000A5:
        motionClearLoop(arg1, &copy->unk6);
        gobjCollectDobjs(other);
        motionClearLoop(gProcDobjs, &otherSub->unk1C.unk6);
        gobjCollectDobjs((s32)arg0);
        if ((s32)copy->unk4 < (motionGetLength(copy) / 2)) {
            motionSetReverse(arg1, &copy->unk6);
            gobjCollectDobjs(other);
            motionSetReverse((s32)gProcDobjs, &otherSub->unk1C.unk6);
            gobjCollectDobjs((s32)arg0);
        }
        gobjSetMidProc((s32)arg0, battleGrappleMoveWaitStep);
        gobjSetMidProc(other, battleGrappleMovePartnerWait);
        return;
    default:
        battleGrappleAvoidWall(arg0, (void *)arg1);
        return;
    }
}
