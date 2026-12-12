#include "context.h"
void titleCreatureIdle(s32 arg0, s32 arg1);

extern s32 pakTitleLoadUpdate();
extern s32 pakSelectedArea();
extern void battleModeSetPlayerCreature();
extern void battleModeSetClearFlag();
extern void battleModePickOpponents();
extern void battleModeSetNextOpponent();
extern s32 battleModeGetOpponentRoom();
void titleCreatureStart(s32 arg0, s32 arg1) {
    u8 sp27;

    if ((sp27 = pakTitleLoadUpdate()) == 1) {
        pakScreenClear();
        msgStart(0);
        if (D_801CC8BC != 0) {
            gobjDestroy(D_801CC8BC);
            D_801CC8BC = 0;
        }
        if (pakSelectedArea() < 3) {
            battleModeSetPlayerCreature(0);
        } else {
            battleModeSetPlayerCreature(1);
        }
        if (pakSelectedArea() == 0xFF) {
            battleModeSetClearFlag(1);
        } else {
            battleModeSetClearFlag(0);
        }
        if (gTitleSubCursor == 0) {
            battleModePickOpponents();
        }
        battleModeSetNextOpponent();
        sndPlay(0xA);
        arg1 = battleModeGetOpponentRoom();
        roomRequestChange(0x20, arg1 & 0xFFFF, 1, 1, 0);
        gobjSetMidProc(arg0, titleCreatureIdle);
    }
    if (sp27 == 2) {
        roomRequestChange(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, titleCreatureIdle);
    }
}
