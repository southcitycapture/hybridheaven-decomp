#include "context.h"
extern u16 D_801BBC1C;
struct battleHitTimingMarkInit_Struct;
void battleVsBlinkMarkMain(struct battleHitTimingMarkInit_Struct *arg0, s32 arg1);

void battleVsBlinkMarkInit(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    u8 a;
    u8 b;
    s8 sp1D;

    sp1D = 0;
    if (D_801BBC1C != 0xA && D_801BBC1C != 0xB && arg0->unkA8 != 0) {
        gobjDestroy();
        return;
    }
    if (arg0->unkA8 == 0) {
        a = 0x92;
        b = 0x20;
    } else {
        a = 0x8B;
        b = 0xC9;
    }
    battleVsBlinkMarkAddSprite(arg0, a, b, (s32)&sp1D);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsBlinkMarkMain);
}
