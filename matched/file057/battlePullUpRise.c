#include "context.h"

typedef struct battlePullUpRise_State {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a : 1;
    u32 m : 2;
    u32 p1 : 4;
    u32 b : 1;
    u32 p2 : 3;
    u32 f : 2;
    u32 g : 3;
} battlePullUpRise_State;
extern void battleFighterOpenDefenceCommand(void *);
extern void battleGetUpStart(void *, void *);
extern u8 battleFighterDownWaitEnd[];
extern battleDownAttackTakeHit_Anim D_80387B38;

extern void humanoidSetBodyMotion();

typedef struct battlePullUpRise_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battlePullUpRise_Arg0;

void battlePullUpRise(battlePullUpRise_Arg0 *arg0, struct battleGroundTechApproachSide_Obj2 **arg1) {
    s32 sp34;
    battlePullUpRise_State *st;
    battleDownAttackTakeHit_Anim sp24;

    sp34 = arg0->unk5C;
    if (arg0 == (void *)gGameWork.unkDC) {
        st = (battlePullUpRise_State *)D_801BC03C;
    } else {
        st = (battlePullUpRise_State *)D_801BC3D8;
    }
    sp24 = D_80387B38;
    st->b = 1;
    st->a = 1;
    if (st->unk2 <= 0 || st->m != 0) {
        gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
        return;
    }
    if (*((u8 *)&gGameWork + 0x1031) != 0xF) {
        if (st->g == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, sp34) != 0) {
            if (st->f == 1) {
                st->f = 2;
                *(u32 *)&sp24 = 0x0190001C;
            } else {
                st->f = 1;
                *(u32 *)&sp24 = 0x0190001B;
            }
            (*arg1)->unk2C->unk12 += 0x1000;
            (*arg1)->unk2C->unk12 &= 0x1FFF;
            humanoidSetBodyMotion(arg1, sp24);
            motionPlay(arg1, sp34);
            battleFighterSetCamFollow(arg0, 0);
            battleGetUpStart(arg0, arg1);
        }
    }
}
