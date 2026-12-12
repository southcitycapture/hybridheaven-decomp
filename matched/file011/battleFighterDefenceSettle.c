#include "context.h"
struct battleFighterDefenceFace_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void battleFighterDefenceFace(struct battleFighterDefenceFace_Actor *arg0, s32 arg1);
extern s32 motionClearLoop(s32 *, u16 *);
extern s32 motionClearHold();
void battleFighterFinishMotion(s32 arg0, s32 arg1);
extern void battleIceFreezeStart(void *, s32);
extern u16 motionScaleFrames(s32);
extern void motionResetBlend(s32 arg0, void *arg1);

struct battleFighterDefenceSettle_StructR {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    f32 unk8;
};
struct battleFighterDefenceSettle_StructP {
    u8 pad0[0x1C];
    struct battleFighterDefenceSettle_StructR unk1C;    /* v = &a->unk1C; its +6 is read as a flag word */
};
struct battleFighterDefenceSettle_StructM {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterDefenceSettle_StructA {
    u8 pad0[0x5C];
    struct battleFighterDefenceSettle_StructP *unk5C;
};
struct battleFighterDefenceSettle_StructB {
    u8 pad0[0x2C];
    struct battleFighterDefenceSettle_StructM *unk2C;
};
struct battleFighterDefenceSettle_StructS {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u32 a : 3;
            u32 t : 4;
            u32 p : 2;
            u32 m : 2;
            u32 n : 2;
            u32 rest : 19;
        } f;
    } u30;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2D9[0x2F1 - 0x2D9];
    u8 unk2F1;
    u8 pad2F2[0x2F9 - 0x2F2];
    u8 unk2F9;
    u8 pad2FA[0x6B];
    u8 unk365;
    u8 pad366[0x2];
    f32 unk368;
    f32 unk36C;
    f32 unk370;
    u8 pad374[0x1D];
    u8 unk391;
    u8 unk392;
    u8 unk393;
};
extern void battleDownWait();
extern u8 D_8022560C(void *);
extern void motionSetReverse();
extern void battleFighterRotateHitBox(s32, s16);

#define BYTE(o) (*(u8 *)((u8 *)p + (o)))
#define Q ((u8 *)a + 0x22)
typedef struct {
    u8 b7 : 1;
    u8 f : 2;
    u8 rest : 5;
} battleFighterDefenceSettle_StructB31;
#define B31 (*(battleFighterDefenceSettle_StructB31 *)((u8 *)p + 0x31))

void battleFighterDefenceSettle(s32 arg0, struct battleFighterDefenceSettle_StructB **arg1) {
    struct battleFighterDefenceSettle_StructS *p;
    struct battleFighterDefenceSettle_StructP *a;
    struct battleFighterDefenceSettle_StructR *v;
    struct battleFighterDefenceSettle_StructM *m;
    u8 t;
    s16 sp34;

    if (arg0 == gGameWork.unkDC) {
        p = (void *)&D_801BC03C;
    } else {
        p = (void *)&D_801BC3D8;
    }
    a = ((struct battleFighterDefenceSettle_StructA *)arg0)->unk5C;
    v = &a->unk1C;
    m = (*arg1)->unk2C;
    p->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        if (p->u30.f.t == 1 || p->unk2D8 == 0x14) {
            gobjSetMidProc(arg0, (void *)battleFighterFinishMotion);
            return;
        }
        if (p->u30.f.t == 4) {
            BYTE(0x30) = BYTE(0x30) & 0xFF7F;
            BYTE(0x30) = BYTE(0x30) & 0xFE;
            BYTE(0x31) = BYTE(0x31) & 0xFF7F;
            BYTE(0x38) = BYTE(0x38) & 0xFF7F;
            BYTE(0x38) = BYTE(0x38) & 0xEF;
            BYTE(0x38) = BYTE(0x38) & 0x9F;
            p->unk2F1 = 0;
            p->unk391 = 0;
            p->unk393 = 0;
            if (p->u30.f.n != 0) {
                gobjSetMidProc(arg0, battleDownWait);
                return;
            }
            battleIceFreezeStart(arg0, (s32)arg1);
            return;
        }
        battleFighterSetCamFollow(arg0, 1);
        motionClearLoop((s32)arg1, Q);
        motionClearHold((s32)arg1, Q);
        if (p->u30.f.m == 0) {
            B31.f = p->unk2F9 + 2;
        }
        t = D_8022560C(a);
        if (t == 0) {
            gobjSetMidProc(arg0, (void *)battleFighterDefenceFace);
            return;
        }
        if ((t == 0xA && !(v->unk4 < motionScaleFrames((u32)(v->unk8 * 5.0f) & 0xFFFF)))
            || (t == 0xC && !(v->unk4 < motionScaleFrames((u32)(v->unk8 * 8.0f) & 0xFFFF)))
            || (t == 0xB && !(v->unk4 < motionScaleFrames((u32)(v->unk8 * 8.0f) & 0xFFFF)))) {
            if (v->unk6 & 0x10) {
                B31.f = 2;
            } else {
                B31.f = 3;
            }
        }
        if (t == 9 || t == 8 || t == 7) {
            motionSetReverse((s32)arg1, Q, p, t);
        }
        if (motionPlay((s32)arg1, (s32)a) != 0) {
            sp34 = 0;
            if (t == 6) {
                sp34 = 0x1000;
                p->u30.f.m ^= 1;
            } else if (t == 4) {
                sp34 = (a->unk1C.unk6 & 0x10) ? 0x800 : 0x1800;
            } else if (t == 5) {
                sp34 = (a->unk1C.unk6 & 0x10) ? 0x1800 : 0x800;
            } else if (t == 0xA || t == 0xC || t == 0xB) {
                if (a->unk1C.unk6 & 0x10) {
                    p->u30.f.m = 2;
                } else {
                    p->u30.f.m = 3;
                }
            } else if (t == 9 || t == 8 || t == 7) {
                if (a->unk1C.unk6 & 0x10) {
                    p->u30.f.m = 3;
                } else {
                    p->u30.f.m = 2;
                }
            }
            m->unk12 = m->unk12 + sp34;
            m->unk12 = m->unk12 & 0x1FFF;
            if (sp34 != 0) {
                struct battleFighterTurnToOpponent_Struct sp28;
                battleFighterMotionRequestIdx(&sp28, arg0, 0);
                humanoidSetBodyMotion((s32)arg1, sp28);
                motionPlay((s32)arg1, (s32)a);
            }
            battleFighterRotateHitBox(arg0, sp34);
            motionResetBlend((s32)arg1, a);
            gobjSetMidProc(arg0, (void *)battleFighterDefenceFace);
        }
    }
}
