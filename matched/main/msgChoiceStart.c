#include "context.h"

typedef struct msgChoiceStart_Struct {
    u8 pad0[2];
    u8 unk2;
    u8 pad3;
    u16 unk4;
    u8 pad6[6];
} msgChoiceStart_Struct;

extern u8 D_8008ED28[];
extern void msgChoiceMain();

void msgChoiceStart(s32 arg0, s32 arg1) {
    if (msgIsTextAnimating() == 0) {
        D_8008EE80 = 0;
        msgBlitGlyph(((msgChoiceStart_Struct *)(D_8008ED28 + (u8)D_8008EE80 * 12))->unk2,
                      ((msgChoiceStart_Struct *)(D_8008ED28 + (u8)D_8008EE80 * 12))->unk4,
                      D_8008EBE7, (u16)fontGlyphIndex(D_8008EBE7, 0xA1FC));
        gobjSetMidProc(arg0, &msgChoiceMain);
    }
}
