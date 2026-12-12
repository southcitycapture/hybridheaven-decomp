#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern u8 battleFighterControl[];
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand(s32);
extern s32 battleFighterRotateToOpponent();
struct battlePullUpApproachStart_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a:1, b:2, p:8, c:2;
    u16 d:3;        /* the command request: read as a halfword */
    u16 rest;
};
void battlePullUpStart(s32 arg0, s32 arg1);
extern s32 battleApproachStep(s32, s32, s32, s32);
extern void battlePullUpApproachPos(s32 *, s32, void *);

void battlePullUpApproachWalk(s32 arg0, s32 arg1) {
    struct battlePullUpApproachStart_Struct *a;
    struct battlePullUpApproachStart_Struct *b;
    s32 sp24[3];

    if (arg0 == D_801BBCCC) {
        a = (struct battlePullUpApproachStart_Struct *)D_801BC03C;
    } else {
        a = (struct battlePullUpApproachStart_Struct *)D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        b = (struct battlePullUpApproachStart_Struct *)D_801BC03C;
    } else {
        b = (struct battlePullUpApproachStart_Struct *)D_801BC3D8;
    }
    battlePullUpApproachPos(sp24, arg0, b);
    if (D_801BCC21 != 0xF) {
        if (a->unk2 <= 0 || a->b != 0) {
            battleFighterStartKnockOut(arg0, arg1, b);
            return;
        }
        if (a->d == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterRotateToOpponent(arg0, 0);
        if (b->c == 0 || b->b != 0 || b->unk2 <= 0) {
            gobjSetMidProc(arg0, battleFighterControl);
            return;
        }
        if (battleApproachStep(arg0, arg1, sp24[0], sp24[2]) != 0) {
            gobjSetMidProc(arg0, battlePullUpStart);
        }
    }
}
