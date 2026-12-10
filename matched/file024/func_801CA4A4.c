#include "context.h"

extern s32 pakSaveMenuUpdate();
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern void gobjDestroy(s32);
extern s32 D_801CD234;
extern void func_801CA520();

void func_801CA4A4(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        func_80142570();
        func_8012FE50(0x23, 0xC4, 1, 1, 0);
        if (D_801CD234 != 0) {
            gobjDestroy(D_801CD234);
            D_801CD234 = 0;
        }
        gobjSetMidProc((void *)arg0, &func_801CA520);
    }
}
