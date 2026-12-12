#include "context.h"
struct battleAwardStatBonus_Struct { u8 pad0[2]; u8 unk2; u8 unk3; };
extern struct battleAwardStatBonus_Struct gPlayerBattleStats;

extern f64 D_8023FCD8;
extern f64 D_8023FCE0;

void battleApplyStatBonus(void) {
    u16 *p = (u16 *)(gGameWork + 0x49A);
    p[0] = (u32)((f64)p[0] * ((f64)(((u8 *)&gPlayerParams)[0x88] + gPlayerBattleStats.unk2) * 0.02 + 1.0));
    p[1] = (u32)((f64)p[1] * ((f64)(((u8 *)&gPlayerParams)[0x89] + gPlayerBattleStats.unk3) * 0.05 + 1.0));
}
