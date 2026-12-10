#include "context.h"
void battleFighterBattleEndIdle(s32 arg0, s32 arg1);
extern void func_802408F0();
extern void *func_80225664(void *, s32, s32);

void battleFighterBattleEndPose(battleFighterControl_Actor *arg0, s32 arg1) {
    s32 sp34;
    struct battleFighterTurnToOpponent_Struct sp28;
    s32 t;

    sp34 = (s32)arg0->unk5C;
    if (D_801BBC1C == 0xA) {
        func_802408F0(arg0);
        return;
    }
    t = arg0->unk36;
    if (t == 0x29 || t == 0x2B || t == 0x11B || t == 0x11C || t == 0x31 || t == 0x2E || t == 0x57 || t == 0x58 || t == 0x59) {
        func_80225664(&sp28, arg0, 0x01680041);
    } else {
        func_802256E4(&sp28, (s32)arg0, 0);
    }
    if (func_80011140(arg1, sp34, sp28, 5) != 0) {
        func_8013A28C(arg1, sp28);
        func_80010550(arg1, sp34);
        gobjSetMidProc((s32)arg0, battleFighterBattleEndIdle);
    }
}
