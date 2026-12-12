#include "context.h"

struct battleFighterFaceOpponentStep_Bits {
    u8 pad0[0x30];
    u32 : 9;
    u32 f : 2;
    u32 : 21;
};
struct battleFighterFaceOpponentStep_In {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterFaceOpponentStep_Mid {
    u8 pad0[0x2C];
    struct battleFighterFaceOpponentStep_In *unk2C;
};
struct battleFighterFaceOpponentStep_Arg1 {
    struct battleFighterFaceOpponentStep_Mid *unk0;
};
struct battleFighterFaceOpponentStep_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
typedef struct battleFighterFaceOpponentStep_V {
    s32 a;
    s32 b;
    s32 c;
} battleFighterFaceOpponentStep_V;

extern u16 motionPlay(struct battleFighterFaceOpponentStep_Arg1 *, u8 *);
extern void humanoidSetBodyMotion(struct battleFighterFaceOpponentStep_Arg1 *, battleFighterFaceOpponentStep_V);
extern s32 battleFighterStartTurnMotion();
extern u16 D_8022560C(u8 *);
extern u16 D_80224AC4(s32, u8);
void *battleFighterMotionRequestIdx(s32 arg0, s32 arg1, s32 arg2);
extern void battleFighterRotateHitBox(struct battleFighterFaceOpponentStep_Arg0 *, s16);

u16 battleFighterFaceOpponentStep(struct battleFighterFaceOpponentStep_Arg0 *arg0, struct battleFighterFaceOpponentStep_Arg1 *arg1) {
    u8 *sp34;
    struct battleFighterFaceOpponentStep_Bits *sp30;
    s16 sp2E;
    u16 sp2C;
    u16 sp2A;
    battleFighterFaceOpponentStep_V sp1C;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        sp30 = (struct battleFighterFaceOpponentStep_Bits *)&D_801BC03C;
    } else {
        sp30 = (struct battleFighterFaceOpponentStep_Bits *)&D_801BC3D8;
    }
    sp2E = 0;
    battleFighterStartTurnMotion(arg0, arg1, sp30);
    sp2C = motionPlay(arg1, sp34);
    if ((sp2A = D_8022560C(sp34)) == 6 || (u8)sp2A == 4 || (u8)sp2A == 5) {
        if (sp2C == 0) {
            return 1;
        }
        if ((u8)sp2A == 6) {
            sp2E = 0x1000;
            sp30->f = sp30->f ^ 1;
        } else if ((u8)sp2A == 4) {
            sp2E = (sp30->f == 3) ? 0x800 : 0x1800;
        } else if ((u8)sp2A == 5) {
            sp2E = (sp30->f == 3) ? 0x1800 : 0x800;
        }
        arg1->unk0->unk2C->unk12 = arg1->unk0->unk2C->unk12 + sp2E;
        arg1->unk0->unk2C->unk12 = arg1->unk0->unk2C->unk12 & 0x1FFF;
        battleFighterMotionRequestIdx((s32)&sp1C, (s32)arg0, 0);
        humanoidSetBodyMotion(arg1, sp1C);
        battleFighterRotateHitBox(arg0, sp2E);
        motionPlay(arg1, sp34);
        return 0;
    }
    sp2A = D_80224AC4((s32)arg0, 0);
    if (sp2A == 0) {
        battleFighterMotionRequestIdx((s32)&sp1C, (s32)arg0, 0);
        humanoidSetBodyMotion(arg1, sp1C);
        motionPlay(arg1, sp34);
    }
    return sp2A;
}
