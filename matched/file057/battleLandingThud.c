#include "common.h"
extern s32 battleFighterRumblePlay(s32, s32, s32);


typedef struct battleLandingThud_StructTable {
    u16 values[2][3];
} battleLandingThud_StructTable;

typedef struct battleLandingThud_StructActor {
    u8 pad[0x36];
    u16 unk36;
} battleLandingThud_StructActor;
extern void sndPlay(u16);
extern s32 func_801DFE28(void *);
extern battleLandingThud_StructTable D_80387274;

void battleLandingThud(battleLandingThud_StructActor *arg0, s32 arg1, u8 arg2) {
    s32 value;
    battleLandingThud_StructTable table;
    u16 temp;
    u8 index;

    arg2 = (s32)arg2 % 3;
    table = D_80387274;
    index = 0;
    if (func_801DFE28(arg0) == 1) {
        index = 1;
    }
    temp = table.values[index][arg2];
    sndPlay(temp);
    value = arg0->unk36;
    if (value == 0xF6 || value == 0xF4 || value == 0xF5) {
        sndPlay(0x22E);
    }
    battleFighterRumblePlay((s32)arg0, (s16)(arg2 * 10 + 5), (u8)(arg2 * 2 + 1));
}
