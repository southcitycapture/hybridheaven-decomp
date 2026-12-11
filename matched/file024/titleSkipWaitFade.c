#include "context.h"

typedef struct titleSkipWaitFade_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleSkipWaitFade_Struct;

extern u8 gTitleFadeState;
extern void titleMenuMain();

void titleSkipWaitFade(titleSkipWaitFade_Struct *arg0, s32 arg1) {
    if (gTitleFadeState == 0) {
        arg0->unk3C = 0x384;
        gobjSetMidProc(arg0, titleMenuMain);
    }
}
