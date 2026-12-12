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
    msgPrintf(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CED10);
    msgPrintf(1, 0x7D0, 0x8A, D_801CED20);
    msgPrintf(2, 0x7D0, 0x94, D_801CED2C);
    msgPrintf(3, 0x7D0, 0x9E, D_801CED38);
    msgPrintf(4, 0, 0, D_801CED44);
    msgPrintf(5, 0, 0, D_801CED48);
    msgPrintf(6, 0, 0, D_801CED4C);
    gobjSetMidProc(arg0, titleNewGameMenuMain);
}
