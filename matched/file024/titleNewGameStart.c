#include "context.h"
extern void joyResetRepeat(s32);
extern void gobjSetMidProc(s32, void *);
extern s32 roomRequestChange();


extern titleNewGameStart_Struct gGameWork;
extern void titleNewGameIdle();
extern void sndPlay(s32);
extern void doorSetCodeKeyLevel(s32);
extern void flagAClearAll();
extern void flagBClearAll();
extern void evtFlagClearAll();
extern void itemObjClearSaved();
extern void paramInitAll();
extern void titleInitGwBytes17();

void titleNewGameStart(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    sndPlay(8);
    gGameWork.unkA = 0;
    gGameWork.unkC = 0;
    roomRequestChange(0x15, (u16)(gGameWork.unk4 = 0x104), 0, 1, 0);
    gGameWork.unk3A2 = 0;
    gGameWork.unk2 = 1;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    itemObjClearSaved();
    gGameWork.unkEF2 = 0;
    doorSetCodeKeyLevel(0);
    titleInitGwBytes17();
    paramInitAll();
    gobjSetMidProc(arg0, &titleNewGameIdle);
}
