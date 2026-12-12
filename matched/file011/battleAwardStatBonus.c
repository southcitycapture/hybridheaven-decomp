#include "context.h"

extern u8 D_8017DCC8;
extern u8 D_8017DCC9;
extern struct battleAwardStatBonus_Struct gPlayerBattleStats;

void battleAwardStatBonus(void) {
    if ((gGameWork[0x748] - gGameWork[0xAE4]) >= 0xA) {
        if ((D_8017DCC8 + gPlayerBattleStats.unk2) < 5) {
            gPlayerBattleStats.unk2 = gPlayerBattleStats.unk2 + 1;
        }
    } else if (((gGameWork[0xAE4] - gGameWork[0x748]) >= 0xA) && ((D_8017DCC9 + gPlayerBattleStats.unk3) < 2)) {
        gPlayerBattleStats.unk3 = gPlayerBattleStats.unk3 + 1;
    }
}
