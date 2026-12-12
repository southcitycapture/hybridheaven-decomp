#include "context.h"

extern u8 gTitleCursor;
extern u16 gExpansionPak;
extern const u8 D_801CF110[];
extern const u8 D_801CF120[];
extern const u8 D_801CF130[];
extern const u8 D_801CF140[];
extern const u8 D_801CF150[];
extern const u8 D_801CF160[];
extern const u8 D_801CF170[];
extern void titleMenuMain();


void titleMenuRedraw(struct titleMenuRedraw_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0x384;
    msgPrintf(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CF110);
    msgPrintf(1, 0x7D0, 0x76, D_801CF120);
    msgPrintf(2, 0x7D0, 0x80, D_801CF130);
    msgPrintf(3, 0x7D0, 0x8A, D_801CF140);
    msgPrintf(4, 0x7D0, 0x94, D_801CF150);
    if (gExpansionPak == 1) {
        msgPrintf(5, 0x7D0, 0x9E, D_801CF160);
    } else {
        msgPrintf(5, 0x7D0, 0x9E, D_801CF170, 6);
    }
    gobjSetMidProc(arg0, titleMenuMain);
}
