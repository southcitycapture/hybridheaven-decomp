#include "common.h"

extern s32 pakEditMenuUpdate();
extern void func_80142570();
extern void func_800179B0(s32);
extern void gobjDestroy(s32);
extern void joyResetRepeat(s32);
extern s32 func_8012FE50();
extern void gobjSetMidProc(s32, void *);
extern void titleDataEditIdle();
extern s32 D_801CC8BC;
extern s32 D_801CC8C0;

void titleDataEditMain(s32 arg0, s32 arg1) {
    if (pakEditMenuUpdate() & 0xFF) {
        func_80142570();
        func_800179B0(0);
        if (D_801CC8BC != 0) {
            gobjDestroy(D_801CC8BC);
            D_801CC8BC = 0;
        }
        if (D_801CC8C0 != 0) {
            gobjDestroy(D_801CC8C0);
            D_801CC8C0 = 0;
        }
        joyResetRepeat(0);
        func_8012FE50(0x17, 0x73, 1, 1, 0);
        gobjSetMidProc(arg0, titleDataEditIdle);
    }
}
