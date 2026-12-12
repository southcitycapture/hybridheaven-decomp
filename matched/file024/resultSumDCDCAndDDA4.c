#include "context.h"

extern u16 D_8017DCDC;
extern u16 gPlayerBattleStats;

s32 resultSumDCDCAndDDA4(void) {
    return (D_8017DCDC + gPlayerBattleStats) & 0xFFFF;
}
