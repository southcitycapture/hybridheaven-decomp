#include "context.h"
extern u8 D_80387B60[];
extern u8 battleEspChargeMain[];
void battleEspChargeStart(battleShockwaveWindup_Actor *arg0, void *arg1) {
    extern void motionResetBlend();
    u8 *s = arg0->unk5C;
    motionResetBlend(arg1, s);
    *(u8 **)(s + 0x7C) = D_80387B60;
    *(s16 *)(s + 0x82) = 5;
    *(s16 *)(s + 0x80) = 3;
    battleFighterRotateToOpponent(arg0, 0);
    gobjSetMidProc(arg0, battleEspChargeMain);
}
