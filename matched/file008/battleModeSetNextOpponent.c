#include "context.h"

typedef struct battleModeSetNextOpponent_Struct {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad1[2];
    u8 unk16;
    u8 pad2[1];
    u16 unk18[3];
    u8 pad3[4];
    u8 unk22;
} battleModeSetNextOpponent_Struct;

extern s32 battleModeCountCreatures(s32 arg0);
extern u16 battleModeGetCreature(u8 arg0, u8 arg1);
extern u16 gBattleCreatureTable;

#define D_STRUCT (*(battleModeSetNextOpponent_Struct *) &gBattleModeRecord)

extern u8 gBattleModeRecord;
void battleModeSetNextOpponent(void) {
    if (D_STRUCT.unk16 == 2) {
        if (battleModeCountCreatures(0) < 3) {
            D_STRUCT.unk12 = gBattleCreatureTable;
            return;
        }
        D_STRUCT.unk12 = battleModeGetCreature(0, (D_STRUCT.unk22 + 2) & 0xFF);
        return;
    }
    D_STRUCT.unk12 = D_STRUCT.unk18[D_STRUCT.unk22];
}
