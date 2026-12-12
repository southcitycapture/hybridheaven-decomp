#include "common.h"
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleFighterStartKnockOut();
typedef struct battleShockwaveWindup_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveWindup_Actor;
#include "ctxfix.h"
extern void gobjSetMidProc();
typedef struct battleShockwaveWindup_Vec { s32 x; s32 y; s32 z; } battleShockwaveWindup_Vec;
typedef struct battleShockwaveWindup_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} battleShockwaveWindup_StructS;
extern void *battleFighterMotionRequest(void *, s32, s32);
extern s32 motionBlendToAll(s32, void *, battleShockwaveWindup_Vec, s32);
extern void battleFighterOpenDefenceCommand();
extern void battleShockwaveMain();

void battleShockwaveWindup(void *arg0, s32 arg1) {
    void *sp3C;
    battleShockwaveWindup_StructS *s;
    battleShockwaveWindup_Vec sp2C;

    sp3C = ((battleShockwaveWindup_Actor *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        s = (battleShockwaveWindup_StructS *)D_801BC03C;
    } else {
        s = (battleShockwaveWindup_StructS *)D_801BC3D8;
    }
    s->unk392 = 0;
    if ((s->unk2 <= 0) || (s->b1 != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork.unk1031 != 0xF) {
        if (s->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        s->b27 = 1;
        s->b16 = 1;
        battleFighterMotionRequest(&sp2C, arg0, 0x190013C);
        if (motionBlendToAll(arg1, sp3C, sp2C, 6) != 0) {
            gobjSetMidProc((s32)arg0, battleShockwaveMain);
        }
    }
}
