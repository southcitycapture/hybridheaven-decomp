#include "context.h"

extern s32 motionClearLoop(s32 *, u16 *);
extern s32 motionClearHold();
extern void battleFighterStartDown();

void battleFighterFinishMotion(s32 arg0, s32 arg1) {
    s32 data;
    struct battleFighterQuickStep_Struct *player;

    data = ((struct battleFighterQuickStep_Actor *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        player = &D_801BC03C;
    } else {
        player = &D_801BC3D8;
    }
    player->unk392 = 0;
    if (gGameWork.unk1031 != 0xF) {
        motionClearLoop(arg1, data + 0x22);
        motionClearHold(arg1, data + 0x22);
        if (motionPlay(arg1, data) != 0) {
            if (player->unk2 <= 0 || ((*(u32 *)&player->unk30 << 1) >> 30) != 0) {
                gobjSetMidProc(arg0, battleFighterStartDown);
                return;
            }
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
    }
}
