#include "context.h"

extern s32 msgIsTextAnimating(void);
extern void gobjSetMidProc(void *, s32);
extern void msgShowAllText(void);
extern void msgMain();
extern u16 D_800892B0[];
extern void *D_80044124[];
extern u16 D_8008EBC0;
extern u16 D_8008EBCC;
extern s16 D_8008EBEC;
extern s16 D_8008EBFC;

void msgWaitText(s32 arg0, s32 arg1) {
    u16 temp_v0;

    D_8008EBFC = D_800892B0[0x1E8 / 2] | D_800892B0[0x1C8 / 2];
    if (msgIsTextAnimating() == 0) {
        gobjSetMidProc(arg0, msgMain);
        return;
    }
    temp_v0 = ((u16 *)D_80044124[D_8008EBC0])[2];
    if (temp_v0 & 0xF000) {
        if (temp_v0 & 0xB000) {
            D_8008EBEC = 0;
        } else {
            D_8008EBEC = 1;
        }
        if (D_8008EBCC == 0) {
            msgShowAllText();
            gobjSetMidProc(arg0, msgMain);
        }
    }
}
