#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void func_8001B204();
extern u8 gTitleSubCursor;
extern const u8 D_801CEE24[];
extern const u8 D_801CEE38[];
extern const u8 D_801CEE44[];
extern const u8 D_801CEE50[];
extern const u8 D_801CEE5C[];
extern const u8 D_801CEE60[];
extern const u8 D_801CEE64[];
extern void titleCreatureMenuMain();

void titleCreatureMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    func_8001B204(0, 0x7D0, 0x8A, D_801CEE24, 2);
    func_8001B204(1, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x94), D_801CEE38);
    func_8001B204(2, 0x7D0, 0x94, D_801CEE44);
    func_8001B204(3, 0x7D0, 0x9E, D_801CEE50);
    func_8001B204(4, 0, 0, D_801CEE5C);
    func_8001B204(5, 0, 0, D_801CEE60);
    func_8001B204(6, 0, 0, D_801CEE64);
    gobjSetMidProc(arg0, titleCreatureMenuMain);
}
