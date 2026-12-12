#include "context.h"

/* Forward tags and externs matching context.h (no typedef copies, so no redeclaration). */
struct battleCpuThinkAft_StructBase;
struct battleCpuThinkAft_StructEntry;
extern struct battleCpuThinkAft_StructBase gGameWork;
extern struct battleCpuThinkAft_StructEntry D_801BC03C;
extern struct battleCpuThinkAft_StructEntry D_801BC3D8;



s32 battleOpponentYawNearLine();
void battleSetCommandFromTech(void *);

void battleCpuPickTechByFacing(BattleFighter *arg0) {
    BattleFighter *other;

    if (arg0 == (BattleFighter *) ((u8 *) &gGameWork + 0x44C)) {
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
