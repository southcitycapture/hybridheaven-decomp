#include "context.h"
struct battlePullUpApproachStart_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 a:1, b:2, p:8, c:2;
    u16 d:3;        /* the command request: read as a halfword */
    u16 rest;
};
extern void battlePullUpApproachPos(s32 *, s32, void *);
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand(s32);
extern u8 D_801BCC21;
extern u8 battleFighterControl[];
extern u8 battlePullUpApproachWalk[];

extern void battleApproachStartWalk(s32, s32, s32, s32);
void battlePullUpApproachStart(s32 arg0, s32 arg1) {
    struct battlePullUpApproachStart_Struct *v1;
    struct battlePullUpApproachStart_Struct *a2;
    s32 sp24[3];

    if (arg0 == D_801BBCCC) {
        v1 = (void *)D_801BC03C;
    } else {
        v1 = (void *)D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        a2 = (void *)D_801BC03C;
    } else {
        a2 = (void *)D_801BC3D8;
    }
    battlePullUpApproachPos(sp24, arg0, a2);
    if (D_801BCC21 != 0xF) {
        if (v1->unk2 <= 0 || v1->b != 0) {
            battleFighterStartKnockOut(arg0, arg1, a2);
            return;
        }
        if ((*(u16 *)v1 ,(((u16 *)v1)[0x18]) & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (a2->c == 0 || a2->b != 0 || a2->unk2 <= 0) {
            gobjSetMidProc(arg0, battleFighterControl);
            return;
        }
        if (battleFighterFaceOpponentStep(arg0, arg1) == 0) {
            battleApproachStartWalk(arg0, arg1, sp24[0], sp24[2]);
            gobjSetMidProc(arg0, battlePullUpApproachWalk);
        }
    }
}
