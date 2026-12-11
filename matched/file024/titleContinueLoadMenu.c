#include "context.h"
void titleContinueIdle(s32 arg0, s32 arg1);
extern void func_80142570();
extern void func_800179B0(s32);

extern u8 pakLoadMenuUpdate();
extern void titleContinueShowArea();

void titleContinueLoadMenu(s32 arg0, s32 arg1) {
    u8 sp27;
    u8 temp_v0;

    temp_v0 = pakLoadMenuUpdate();
    sp27 = temp_v0;
    if (temp_v0 & 0xFF) {
        func_80142570();
        func_800179B0(0);
        if (sp27 == 1) {
            titleFadeOutStart(0xA);
            gobjSetMidProc(arg0, &titleContinueShowArea);
        }
        if (sp27 == 2) {
            func_8012FE50(0x17, 0x73, 1, 1, 0);
            gobjSetMidProc(arg0, &titleContinueIdle);
        }
    }
}
