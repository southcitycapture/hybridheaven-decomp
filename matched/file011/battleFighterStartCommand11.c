#include "context.h"

struct battleFighterStartCommand11_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};

extern struct battleFighterStartCommand11_Struct D_801BBBF0;
extern void gobjSetMidProc(s32, void *);
extern void battleItemUseStart(s32);
extern void battleFighterWaitResume();

void battleFighterStartCommand11(s32 arg0) {
    s32 sp1C;

    if (arg0 != D_801BBBF0.unkDC) {
        sp1C = D_801BBBF0.unkDC;
    } else {
        sp1C = D_801BBBF0.unkEC;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        battleItemUseStart(arg0);
        gobjSetMidProc(sp1C, battleFighterWaitResume);
    }
}
