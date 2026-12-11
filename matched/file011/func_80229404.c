#include "context.h"

/* Forward tags and externs matching context.h (no typedef copies, so no redeclaration). */
struct func_8022B4A4_StructBase;
struct func_8022B4A4_StructEntry;
extern struct func_8022B4A4_StructBase D_801BBBF0;
extern struct func_8022B4A4_StructEntry D_801BC03C;
extern struct func_8022B4A4_StructEntry D_801BC3D8;



s32 battleOpponentYawNearLine();
void battleSetCommandFromTech(void *);

void func_80229404(BattleFighter *arg0) {
    BattleFighter *other;

    if (arg0 == (BattleFighter *) ((u8 *) &D_801BBBF0 + 0x44C)) {
        other = (BattleFighter *) &D_801BC3D8;
    } else {
        other = (BattleFighter *) &D_801BC03C;
    }
    if (((other->unk30 << 0xB) >> 0x1E) == 1) {
        if (battleOpponentYawNearLine() != 0) {
            arg0->tech = arg0->enemyData[0x81];
        } else {
            arg0->tech = arg0->enemyData[0x7F];
        }
    } else if (battleOpponentYawNearLine() != 0) {
        arg0->tech = arg0->enemyData[0x80];
    } else {
        arg0->tech = arg0->enemyData[0x82];
    }
    battleSetCommandFromTech(arg0);
}
