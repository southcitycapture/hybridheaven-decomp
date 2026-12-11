#include "common.h"

struct titleContinueAreaHold_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void gobjSetMidProc(void *, void *);
extern s32 titlePadPressed(void);
extern void titleContinueEnter();

void titleContinueAreaHold(struct titleContinueAreaHold_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc(arg0, titleContinueEnter);
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 != 0) {
        return;
    }
    gobjSetMidProc(arg0, titleContinueEnter);
}
