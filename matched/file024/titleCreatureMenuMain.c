#include "context.h"
void titleCreatureLoadInit(s32 arg0, s32 arg1);
struct titleMenuRedraw_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1);

extern const u8 D_801CEE68[];

extern void battleModeSetMode(s32);
void titleCreatureMenuMain(s32 arg0, s32 arg1) {
    if ((titleStickPressed() & 0x800) && (gTitleSubCursor == 1)) {
        gTitleSubCursor = 0;
    }
    if ((titleStickPressed() & 0x400) && (gTitleSubCursor == 0)) {
        gTitleSubCursor = 1;
    }
    func_8001B204(1, 0x7D0, (s16) (gTitleSubCursor * 10 + 0x94), D_801CEE68);
    if (titlePadPressed() & 0x4000) {
        gobjSetMidProc(arg0, titleMenuRedraw);
    }
    if (titlePadPressed() & 0xB000) {
        sndPlay(8);
        battleModeSetMode(gTitleSubCursor);
        gobjSetMidProc(arg0, titleCreatureLoadInit);
    }
}
