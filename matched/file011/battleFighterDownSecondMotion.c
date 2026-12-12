#include "common.h"
struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct battleFighterStartCommand11_Struct gGameWork;
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern s32 motionPlay(s32, s32);
extern void humanoidSetBodyMotion();
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleFighterControl_Dev;
struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void battleFighterDownFall(struct battleFighterQuickStep_Actor *arg0, s32 arg1);

struct battleFighterDownSecondMotion_Actor { u8 pad0[0x1C]; struct battleFighterTurnToOpponent_Struct v; };
extern struct battleFighterTurnToOpponent_Struct D_8023C2C8;

void battleFighterDownSecondMotion(s32 arg0, s32 arg1) {
    struct battleFighterDownSecondMotion_Actor *p;
    u32 dev;
    struct battleFighterTurnToOpponent_Struct sp;
    struct battleFighterTurnToOpponent_Struct *q;
    s32 i;
extern s32 motionPlay();

    p = *(struct battleFighterDownSecondMotion_Actor **)(arg0 + 0x5C);
    sp = D_8023C2C8;
    dev = (u32)&gGameWork;
    i = 0;
    if (dev >= 0 && ((battleFighterControl_Dev *)dev)->unk1031 != 0xF) {
        if (motionPlay(arg1, &p[i], p, arg0) != 0) {
            q = &p->v;
            *q = sp;
            humanoidSetBodyMotion(arg1, *q);
            gobjSetMidProc(arg0, battleFighterDownFall);
        }
    }
}
