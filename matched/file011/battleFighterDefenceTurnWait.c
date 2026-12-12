#include "context.h"

struct battleFighterDefenceTurnWait_Struct {
    u8 pad0[0x30];
    union {
        u32 w;
        struct {
            u8 b0;
            u8 b1x : 1;
            u8 f : 2;
            u8 b1y : 5;
        } b;
    } u30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2F9 - 0x2D9];
    u8 unk2F9;
    u8 pad3[0x392 - 0x2FA];
    u8 unk392;
};

struct battleFighterDefenceTurnWait_Obj {
    u8 pad0[0x36];
    u16 unk36;
};

extern s32 D_801BBCCC;
extern void battleFighterStartEvade();
extern void battleFighterStartGuard();
extern void battleFighterEndAction();
extern void battleCounterStart(void *, s32);

void battleFighterDefenceTurnWait(struct battleFighterDefenceTurnWait_Obj *arg0, s32 arg1) {
    extern s32 battleFighterFaceOpponentStep();
    struct battleFighterDefenceTurnWait_Struct *v1;
    u32 a0;
    u32 t;

    if ((s32) arg0 == D_801BBCCC) {
        v1 = (struct battleFighterDefenceTurnWait_Struct *) &D_801BC03C;
    } else {
        v1 = (struct battleFighterDefenceTurnWait_Struct *) &D_801BC3D8;
    }
    v1->unk392 = 0;
    if (arg0->unk36 == 0x11D) {
        a0 = 0;
    } else {
        a0 = battleFighterFaceOpponentStep(arg0, arg1) & 0xFFFF;
    }
    if (a0 == 0) {
        t = v1->unk2D8;
        if (t == 0xE) {
            gobjSetMidProc((s32) arg0, battleFighterStartEvade);
            return;
        }
        if (t == 0xF) {
            battleCounterStart((s32) arg0, arg1);
            return;
        }
        if (t == 0xD) {
            gobjSetMidProc((s32) arg0, battleFighterStartGuard);
            return;
        }
        if (((v1->u30.w << 9) >> 30) == 0) {
            v1->u30.b.f = v1->unk2F9 + 2;
        }
        gobjSetMidProc((s32) arg0, battleFighterEndAction);
    }
}
