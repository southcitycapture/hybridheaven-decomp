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
struct battleFighterDefenceFace_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
struct battleFighterDefenceFace_Struct {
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
extern void *battleFighterMotionRequestIdx(s32, s32, s32);

extern s32 battleFighterRotateToOpponent(s32, s32);
extern void battleFighterStartEvade();
extern void battleFighterStartGuard();
extern void battleFighterEndAction();
extern void battleCounterStart(void *, s32);
struct battleFighterDefenceTurnWait_Obj;
void battleFighterDefenceTurnWait(struct battleFighterDefenceTurnWait_Obj *arg0, s32 arg1);
extern s32 battleFighterStartTurnMotion(void *, void *);
extern s32 motionBlendToAll(s32, s32, struct battleFighterTurnToOpponent_Struct, s32);

void battleFighterDefenceFace(struct battleFighterDefenceFace_Actor *arg0, s32 arg1) {
    s32 sp44;
    struct battleFighterDefenceFace_Struct *v1;
    u16 detectionResult;
    u8 t0;
    struct battleFighterTurnToOpponent_Struct sp30;

    sp44 = arg0->unk5C;
    if ((s32)arg0 == gGameWork.unkDC) {
        v1 = (struct battleFighterDefenceFace_Struct *)&D_801BC03C;
    } else {
        v1 = (struct battleFighterDefenceFace_Struct *)&D_801BC3D8;
    }
    v1->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        if (v1->unk2D8 == 0xE) {
            t0 = 0;
        } else {
            detectionResult = battleFighterRotateToOpponent((s32)arg0, 0);
            t0 = detectionResult;
        }
        if (v1->u30.b.f == 0) {
            v1->u30.b.f = v1->unk2F9 + 2;
        }
        battleFighterMotionRequestIdx(&sp30, (s32)arg0, 0);
        if (motionBlendToAll(arg1, sp44, sp30, 3) != 0) {
            if (t0 == 0) {
                if (v1->unk2D8 == 0xE) {
                    gobjSetMidProc((s32)arg0, battleFighterStartEvade);
                } else if (v1->unk2D8 == 0xF) {
                    battleCounterStart((s32)arg0, arg1);
                } else if (v1->unk2D8 == 0xD) {
                    gobjSetMidProc((s32)arg0, battleFighterStartGuard);
                } else {
                    gobjSetMidProc((s32)arg0, battleFighterEndAction);
                }
            } else {
                battleFighterStartTurnMotion((s32)arg0, arg1);
                gobjSetMidProc((s32)arg0, battleFighterDefenceTurnWait);
            }
        }
    }
}
