#include "context.h"
extern void gobjDestroy(void *);


extern void func_8001B204();
extern void func_8001F6FC(void);
extern const u8 D_8038C9DC[];
extern const u8 D_8038C9E0[];
extern const u8 D_8038C9E4[];
extern const u8 D_8038C9E8[];
extern u8 battleMgrStepMain[];
extern u8 battleMgrStepSelect[];

void battlePauseHelpClose(struct battlePauseHelpClose_Struct *arg0, s32 arg1) {
    func_8001B204(0x10, 0x1C, 0x9E, D_8038C9DC);
    func_8001B204(0x11, 0x1C, 0xAC, D_8038C9E0);
    func_8001B204(0x12, 0x1C, 0xAC, D_8038C9E4);
    func_8001B204(0x13, 0x1C, 0xAC, D_8038C9E8);
    if (arg0->unk94 == 0) {
        gobjSetMidProc(arg0->unkA4, battleMgrStepMain);
    } else {
        gobjSetMidProc(arg0->unkA4, battleMgrStepSelect);
    }
    func_8001F6FC();
    gobjDestroy(arg0);
}
