#include "context.h"

extern s32 pakSaveMenuUpdate();
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void gobjDestroy(s32);
extern s32 D_801CD234;
extern void obj172SaveIdle();

void obj172SaveMenu(s32 arg0, s32 arg1) {
    if (pakSaveMenuUpdate() != 0) {
        pakScreenClear();
        roomRequestChange(0x23, 0xC4, 1, 1, 0);
        if (D_801CD234 != 0) {
            gobjDestroy(D_801CD234);
            D_801CD234 = 0;
        }
        gobjSetMidProc((void *)arg0, &obj172SaveIdle);
    }
}
