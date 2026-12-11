#include "context.h"

struct battleVsWinnerFlashTitle_StructA {
    u8 pad[0xA8];
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};
struct battleVsWinnerFlashTitle_StructB {
    u8 pad[0x30];
    u8 *unk30;
};
extern void battleVsWinnerFlashPiece();

extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);
void battleVsWinnerFlashTitle(struct battleVsWinnerFlashTitle_StructA *arg0, s32 arg1) {
    s8 sp3F;

    sp3F = 0;
    if (arg0->unkB0 < 8) {
        ((struct battleVsWinnerFlashTitle_StructB *)D_8008DA88)->unk30[0xC] = ((struct battleVsWinnerFlashTitle_StructB *)D_8008DA88)->unk30[0xD] = ((struct battleVsWinnerFlashTitle_StructB *)D_8008DA88)->unk30[0xE] = (u32)((func_8001EAD0(arg0->unkB0 << 9) < 0.0f ? -func_8001EAD0(arg0->unkB0 << 9) : func_8001EAD0(arg0->unkB0 << 9)) * 255.0f);
        arg0->unkB0++;
        return;
    }
    ((struct battleVsWinnerFlashTitle_StructB *)D_8008DA88)->unk30[0xC] = ((struct battleVsWinnerFlashTitle_StructB *)D_8008DA88)->unk30[0xD] = ((struct battleVsWinnerFlashTitle_StructB *)D_8008DA88)->unk30[0xE] = 0;
    battleVsWinnerAddSprite(arg0, 0x32, 0x50, arg0->unkA8, 9, &sp3F, 0);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsWinnerFlashPiece);
}
