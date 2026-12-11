#include "context.h"

extern s32 pakBattleLoadUpdate();
extern void func_80142570();
extern void func_800179B0(s32);
extern s32 func_8012FE50();
extern void obj167Idle();

void obj167LoadMenu(s32 arg0, s32 arg1) {
    s32 sp24;

    sp24 = pakBattleLoadUpdate();
    if (sp24 == 1) {
        func_80142570();
        func_800179B0(0);
        func_8012FE50(0x20, 0xC0, 1, 1, 0);
        gobjSetMidProc(arg0, obj167Idle);
    }
    if (sp24 == 2) {
        func_80142570();
        func_800179B0(0);
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, obj167Idle);
    }
}
