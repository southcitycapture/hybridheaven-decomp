#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);


typedef struct cpuFile069AttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 bf0 : 11;
            u32 bf11 : 2;
            u32 bf13 : 19;
        } b;
        struct {
            u16 h30;
            u16 h32;
        } c;
    } u30;
    u8 pad34[4];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest : 28;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
} cpuFile069AttackThink_StructP;
typedef struct cpuFile069AttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFile069AttackThink_StructA;
typedef struct cpuFile069AttackThink_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFile069AttackThink_StructG;

#define gState (*(cpuFile069AttackThink_StructG *)gGameWork)
#define CALL_8038D59C(a, b, c) D_8038D59C(a, b, c, gGameWork)
extern void D_8038D59C();

extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

void cpuFile069AttackThink(cpuFile069AttackThink_StructA *arg0, void *arg1) {
    cpuFile069AttackThink_StructP *p;
    cpuFile069AttackThink_StructP *c;
    void *owner;

    p = (cpuFile069AttackThink_StructP *)((arg0->unkC == (owner = gState.unkDC)) ? D_801BC03C : D_801BC3D8);
    c = (cpuFile069AttackThink_StructP *)((owner == arg0->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        CALL_8038D59C(arg0, p, c);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.c.h30 & 7) || gState.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gState.unk1031 == 7) {
        arg0->unkB0 = cpuFile069AttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, c, gGameWork) != 0) {
        arg0->unk91 = 0;
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (c->u30.b.bf11 != 0 && !(arg0->unk9A & 8)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (c->u30.b.bf11 == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (gState.unkB90 > 30.0f && !(arg0->unk9A & 0x100) && !(p->unkA6 & 4)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (gState.unkB90 < 30.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (p->b31 && !p->b28 && !(arg0->unk9A & 2)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (p->b31 && p->b28 && !(arg0->unk9A & 4)) {
        CALL_8038D59C(arg0, p, c);
        return;
    }
    if (!p->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        CALL_8038D59C(arg0, p, c);
    }
}
