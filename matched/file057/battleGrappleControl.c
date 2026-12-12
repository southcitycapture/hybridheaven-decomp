#include "common.h"

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleFighterStartBattleEnd(void *arg0, s32 arg1);
extern s32 battleFighterStartKnockOut();
extern s32 battleFighterOpenDefenceCommand();

typedef struct battleGrappleControl_StructP {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad : 25;
        } w;
        struct {
            u16 pad : 13;
            u16 b16 : 3;
            u16 hi : 3;
            u16 pad2 : 13;
        } h;
    } u30;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 f2 : 2;
    u32 pad38 : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} battleGrappleControl_StructP;

typedef struct battleGrappleControl_StructT {
    u8 pad0[0x4];
    u16 unk4;
} battleGrappleControl_StructT;

typedef struct battleGrappleControl_StructObj {
    u8 pad0[0x68];
    void *unk68;
} battleGrappleControl_StructObj;

typedef struct battleGrappleControl_StructG {
    u8 pad0[0xDC];
    battleGrappleControl_StructObj *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleControl_StructG;

#define b31 u30.w.b31
#define b29 u30.w.b29
#define b25 u30.w.b25
#define b16 u30.h.b16
#define hi u30.h.hi

#define GG ((battleGrappleControl_StructG *)gGameWork)
extern void battleFighterDetectQuickStep();
extern void battleFighterOpenAttackCommand();
extern void battleGrappleStick();
extern void battleGrappleIdle();
extern void battleGrappleBreak();
extern void battleGrappleGoBehind();

void battleGrappleControl(void *arg0, s32 arg1) {
    u32 action;
    u16 buttons;
    battleGrappleControl_StructT *t = ((battleGrappleControl_StructObj *)arg0)->unk68;
    battleGrappleControl_StructObj *focus;
    s32 c;
    battleGrappleControl_StructP *p;
    battleGrappleControl_StructP *q;

    focus = GG->unkDC;
    if (arg0 != focus) goto other_player;
    p = (battleGrappleControl_StructP *)D_801BC03C;
    goto player_selected;
other_player:
    p = (battleGrappleControl_StructP *)D_801BC3D8;
player_selected:
    q = arg0 != focus ? (battleGrappleControl_StructP *)D_801BC03C : (battleGrappleControl_StructP *)D_801BC3D8;
    if (p->unk2 <= 0 || p->b29 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    c = GG->unk1031;
    if (c >= 10 && c != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (c == 5 && !p->b31) {
        p->f56 = 0;
        if (!p->f4) {
            battleFighterDetectQuickStep(arg0);
        } else {
            p->unk328 = 0;
        }
        if (p->b16 == 5) {
            p->unk328 = 0;
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        action = p->b25;
        if (action == 3 || action == 2) {
            p->b25 = 0;
        }
        if (p->b25 == 4 || p->b25 == 1) {
            battleGrappleIdle(arg0, arg1);
            return;
        }
        buttons = t->unk4;
        if ((buttons & 0x8000) && p->f7 && q->f56 == 0 && (p->f4 != 1 || p->f2 != 2) &&
            p->unk6 >= 0x1F && q->unk2 != 0) {
            p->unk328 = 0;
            battleFighterOpenAttackCommand(arg0);
            return;
        }
        if ((buttons & 0x10) && q->f56 == 0 && (p->f4 != 1 || p->f2 != 1)) {
            p->unk328 = 0;
            q->f56 = 2;
            p->f56 = q->f56;
            q->hi = 2;
            p->hi = q->hi;
            battleGrappleBreak(arg0, arg1);
            return;
        }
        if (p->unk328 == 3) {
            battleGrappleGoBehind(arg0, arg1);
            return;
        }
        battleGrappleStick(arg0, arg1);
    }
}
