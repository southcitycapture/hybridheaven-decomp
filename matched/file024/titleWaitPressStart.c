#include "context.h"

typedef struct titleWaitPressStart_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} titleWaitPressStart_Struct;

extern const u8 D_801CEB88[];
extern void titlePressStart();
extern void titleSkipFadeOut();

void titleWaitPressStart(titleWaitPressStart_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc((s32) arg0, titleSkipFadeOut);
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 == 0) {
        arg0->unk3C = 0x384;
        func_8001B204(0, 0x7D0, 0xA2, D_801CEB88);
        gobjSetMidProc((s32) arg0, titlePressStart);
    }
}
