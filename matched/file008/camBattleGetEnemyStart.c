#include "context.h"

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
extern s16 D_801BBC22;

void camBattleGetEnemyStart(f32 *arg0, f32 *arg1, f32 *arg2, s16 *arg3) {
    s16 sp1E;

    sp1E = (s16) (0x1800 - D_801BBC22) & 0x1FFF;
    *arg0 = gGameWork.unk198 - (mathCosTbl13(sp1E) * 40.0f);
    *arg1 = gGameWork.unk19C;
    *arg2 = gGameWork.unk1A0 - (mathSinTbl13(sp1E) * 40.0f);
    *arg3 = (s16) (gGameWork.unk32 + 0x1000) & 0x1FFF;
}
