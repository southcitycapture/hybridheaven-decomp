#include "common.h"
extern u8 gProcDobjs[];
typedef struct battleDownAttackFindRecord_Entry {
    u8 pad[0x1C];
} battleDownAttackFindRecord_Entry;
extern battleDownAttackFindRecord_Entry gTechTable[];
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
struct battleGroundTechApproachSide_Obj1 {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
};
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct battleGroundTechApproachSide_Struct gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern void gobjCollectDobjs(void *);
typedef struct battleDownEvadeRoll_Struct3 { s32 w[3]; } battleDownEvadeRoll_Struct3;
extern s32 motionBlendToAll(s32, s32, battleDownEvadeRoll_Struct3, s32);
extern void motionResetBlend(s32, s32);
typedef struct battleGroundTechToGrappleMove_Struct {
    u32 unk0;
    u8 pad[0xC - 4];
    s16 unkC;
} battleGroundTechToGrappleMove_Struct;
extern battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(void *);
void battleGroundTechApproachStart(s32 arg0, s32 arg1);
void battleGroundTechVictimWait(s32 arg0, s32 arg1);


typedef struct battleGroundTechStart_StructR { u8 pad0[0x18]; s32 unk18; s32 unk1C; } battleGroundTechStart_StructR;
typedef struct battleGroundTechStart_StructP { u8 pad0[0x7C]; s32 unk7C; u16 unk80; u16 unk82; } battleGroundTechStart_StructP;
typedef struct battleGroundTechStart_StructS { u8 pad0[0x24]; struct battleGroundTechApproachSide_Obj2 *unk24; u8 pad1[0x5C - 0x28]; battleGroundTechStart_StructP *unk5C; } battleGroundTechStart_StructS;
typedef struct battleGroundTechStart_StructD {
    u8 pad0[0x30];
    u32 unk30_hi : 7;
    u32 unk30_b24 : 1;
    u32 unk30_hi2 : 3;
    u32 unk30_f : 2;
    u32 unk30_m : 3;
    u32 unk32_e0 : 3;
    u32 unk32_b12 : 1;
    u32 unk30_lo : 12;
    u8 pad34[0x2D4 - 0x34];
    battleDownAttackFindRecord_Entry *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x2FA - 0x2DA];
    u8 unk2FA;
    u8 pad2FB[0x374 - 0x2FB];
    u8 unk374;
} battleGroundTechStart_StructD;

extern battleDownEvadeRoll_Struct3 D_802256E4(s32, s32, s32);

void battleGroundTechStart(battleGroundTechStart_StructS *arg0, s32 arg1) {
    battleGroundTechStart_StructS *t1;
    battleGroundTechStart_StructD *a2;
    battleGroundTechStart_StructD *a3;
    battleGroundTechStart_StructP *p2;
    battleGroundTechStart_StructP *p1;
    s16 v0;
    s16 v1;
    battleDownEvadeRoll_Struct3 anim;
    s16 ang;
    battleGroundTechToGrappleMove_Struct *r;

    if (arg0 != (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        t1 = (battleGroundTechStart_StructS *)gGameWork.unkDC;
    } else {
        t1 = (battleGroundTechStart_StructS *)gGameWork.unkEC;
    }
    if (arg0 == (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        a2 = (battleGroundTechStart_StructD *)D_801BC03C;
    } else {
        a2 = (battleGroundTechStart_StructD *)D_801BC3D8;
    }
    if (arg0 != (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        a3 = (battleGroundTechStart_StructD *)D_801BC03C;
    } else {
        a3 = (battleGroundTechStart_StructD *)D_801BC3D8;
    }
    p2 = arg0->unk5C;
    p1 = t1->unk5C;
    if (t1 != (battleGroundTechStart_StructS *)gGameWork.unkDC) {
        ang = 0;
    } else {
        ang = 0x1000;
    }
    v0 = ang + gGameWork.unkB98;
    v0 = v0 & 0x1FFF;
    v1 = v0 - t1->unk24->unk2C->unk12;
    if (v1 & 0x1000) {
        ang = (v1 & 0x1FFF) - 0x2000;
    } else {
        ang = v1 & 0x1FFF;
    }
    a2->unk32_e0 = 0;
    a2->unk2FA = a3->unk2FA = 0;
    if (a3->unk30_f == 1) {
        if (a2->unk2D8 != 5 && a2->unk2D8 != 4) {
            if (ang < 0x800) {
                a2->unk2D8 = 4;
                a2->unk2D9 = 0x42;
            } else {
                a2->unk2D8 = 5;
                a2->unk2D9 = 0x4A;
            }
            a2->unk374 = 0;
            a2->unk2D4 = &gTechTable[a2->unk2D9];
        }
    } else {
        if (a2->unk2D8 != 7 && a2->unk2D8 != 6) {
            if (ang > 0x800) {
                a2->unk2D8 = 6;
                a2->unk2D9 = 0x44;
            } else {
                a2->unk2D8 = 7;
                a2->unk2D9 = 0x47;
            }
            a2->unk374 = 0;
            a2->unk2D4 = &gTechTable[a2->unk2D9];
        }
    }
    motionResetBlend(arg1, (s32)p2);
    a2->unk32_b12 = 0;
    a3->unk30_b24 = 1;
    a3->unk32_b12 = 1;
    r = battleGroundTechFindRecord(a2);
    p2->unk7C = ((battleGroundTechStart_StructR *)r)->unk18;
    p1->unk7C = ((battleGroundTechStart_StructR *)r)->unk1C;
    p2->unk82 = p1->unk82 = 10;
    p2->unk80 = p1->unk80 = 3;
    anim = D_802256E4((s32)arg0, 0, (s32)p2);
    motionBlendToAll(arg1, (s32)p2, anim, 1);
    gobjSetMidProc((s32)arg0, battleGroundTechApproachStart);
    gobjCollectDobjs(t1);
    motionResetBlend((s32)gProcDobjs, (s32)p1);
    gobjCollectDobjs(arg0);
    gobjSetMidProc((s32)t1, battleGroundTechVictimWait);
}
