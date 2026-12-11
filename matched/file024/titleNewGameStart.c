#include "context.h"
extern void joyResetRepeat(s32);
extern void gobjSetMidProc(s32, void *);
extern s32 func_8012FE50();


extern titleNewGameStart_Struct D_801BBBF0;
extern void titleNewGameIdle();
extern void sndPlay(s32);
extern void func_8012FFCC(s32);
extern void flagAClearAll();
extern void flagBClearAll();
extern void evtFlagClearAll();
extern void itemObjClearSaved();
extern void paramInitAll();
extern void titleInitGwBytes17();

void titleNewGameStart(s32 arg0, s32 arg1) {
    joyResetRepeat(0);
    sndPlay(8);
    D_801BBBF0.unkA = 0;
    D_801BBBF0.unkC = 0;
    func_8012FE50(0x15, (u16)(D_801BBBF0.unk4 = 0x104), 0, 1, 0);
    D_801BBBF0.unk3A2 = 0;
    D_801BBBF0.unk2 = 1;
    flagAClearAll();
    flagBClearAll();
    evtFlagClearAll();
    itemObjClearSaved();
    D_801BBBF0.unkEF2 = 0;
    func_8012FFCC(0);
    titleInitGwBytes17();
    paramInitAll();
    gobjSetMidProc(arg0, &titleNewGameIdle);
}
