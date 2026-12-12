#include "context.h"
extern u8 gTitleSubCursor;
extern void gobjSetMidProc(s32, void *);
extern void msgPrintf();

extern void paramInitAll();
extern const u8 D_801CEDA4[];
extern const u8 D_801CEDB8[];
extern const u8 D_801CEDCC[];
extern const u8 D_801CEDE0[];
extern const u8 D_801CEDF4[];
extern const u8 D_801CEE08[];
extern const u8 D_801CEE0C[];
extern void titleBattleMenuMain();

void titleBattleMenuInit(s32 arg0, s32 arg1) {
    gTitleSubCursor = 0;
    msgPrintf(0, 0x7D0, (s16) ((gTitleSubCursor * 0xA) + 0x8A), D_801CEDA4);
    msgPrintf(1, 0x7D0, 0x8A, D_801CEDB8);
    msgPrintf(2, 0x7D0, 0x94, D_801CEDCC);
    msgPrintf(3, 0x7D0, 0x9E, D_801CEDE0);
    msgPrintf(4, 0x7D0, 0xA8, D_801CEDF4);
    msgPrintf(5, 0, 0, D_801CEE08);
    msgPrintf(6, 0, 0, D_801CEE0C);
    paramInitAll();
    gobjSetMidProc(arg0, titleBattleMenuMain);
}
