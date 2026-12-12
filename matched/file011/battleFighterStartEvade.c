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
struct battleFighterQuickStep_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern void gobjSetMidProc(s32 arg0, void *arg1);
struct battleFighterTurnToOpponent_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);
void battleFighterFinishMotion(s32 arg0, s32 arg1);


struct battleFighterStartEvade_Actor {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    s32 unk5C;
};
extern u8 gBattleWalkDirMotionIdx[];
void battleFighterEvade(s32 arg0, s32 arg1);
extern void D_800058DC();
extern void B_802256E4(struct battleFighterTurnToOpponent_Struct *arg0, s32 arg1, s32 arg2, u8 arg3);

void battleFighterStartEvade(s32 arg0, s32 arg1) {
    struct battleFighterQuickStep_Struct *p;
    struct battleFighterQuickStep_Struct *other;
    s32 data;
    struct battleFighterTurnToOpponent_Struct vec;
    u8 dir;
    u8 value;
    u8 raw;
    struct battleFighterStartEvade_Actor *actor;
    s32 hit;

    actor = (struct battleFighterStartEvade_Actor *)arg0;
    p = (arg0 == gGameWork.unkDC) ? &D_801BC03C : &D_801BC3D8;
    other = (arg0 != gGameWork.unkDC) ? &D_801BC03C : &D_801BC3D8;
    data = actor->unk5C;
    p->unk392 = 0;
    if (gGameWork.unk1031 != 15) {
        if (!(*(u8 *)&other->unk30 & 1)) {
            D_800058DC(arg0, battleFighterFinishMotion, &gGameWork);
            return;
        }
        value = ((u8 *)p)[0x2D9];
        if (value >= 8) {
            raw = value & 7;
            ((u8 *)p)[0x2D9] = raw;
            value = ((u8 *)p)[0x2D9];
        }
        dir = value;
        if ((*(u32 *)&p->unk30 << 9 >> 30) == 3) {
            dir = (8 - value) & 7;
        }
        if (actor->unk36 == 0x11D) {
            B_802256E4(&vec, arg0, 0x20, dir);
            if (dir >= 5) {
                ((u16 *)&vec)[3] |= 0x10;
            }
        } else {
            B_802256E4(&vec, arg0, gBattleWalkDirMotionIdx[dir], dir);
        }
        hit = motionBlendToAll(arg1, data, vec, 1);
        if (hit) {
            p->unk32 = (p->unk32 & 0xFF1F) | 0x20;
            gobjSetMidProc(arg0, battleFighterEvade);
        }
    }
}
