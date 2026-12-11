#include "context.h"
extern u8 gTitleSubCursor;

extern const u8 D_801CED10[];
extern const u8 D_801CED20[];
extern const u8 D_801CED2C[];
extern const u8 D_801CED38[];
extern const u8 D_801CED44[];
extern const u8 D_801CED48[];
extern const u8 D_801CED4C[];
extern void titleNewGameMenuMain();

void titleNewGameMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    func_8001B204(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CED10);
    func_8001B204(1, 0x7D0, 0x8A, D_801CED20);
    func_8001B204(2, 0x7D0, 0x94, D_801CED2C);
    func_8001B204(3, 0x7D0, 0x9E, D_801CED38);
    func_8001B204(4, 0, 0, D_801CED44);
    func_8001B204(5, 0, 0, D_801CED48);
    func_8001B204(6, 0, 0, D_801CED4C);
    gobjSetMidProc(arg0, titleNewGameMenuMain);
}
