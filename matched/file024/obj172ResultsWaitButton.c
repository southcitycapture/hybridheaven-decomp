#include "context.h"
extern u8 D_80089474[];
extern u8 D_801BBBFC[];
struct obj172ResultsFadeOut_Struct;
void obj172ResultsFadeOut(struct obj172ResultsFadeOut_Struct *arg0, s32 arg1);

void obj172ResultsWaitButton(u8 *arg0, s32 arg1) {
    if (*(u16 *)(D_80089474 + 4) & 0xF000) {
        *(u16 *)(arg0 + 0x3C) = 0;
        gobjSetMidProc(arg0, obj172ResultsFadeOut);
    }
    *(u16 *)D_801BBBFC = 0;
}
