#include "common.h"

typedef struct titleWaitFadeIn_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleWaitFadeIn_Struct;

extern s32 titlePadPressed();
extern void gobjSetMidProc(void *, void *);
extern u8 gTitleFadeState;
extern void titleWaitPressStart();
extern void titleSkipFadeOut();

void titleWaitFadeIn(titleWaitFadeIn_Struct *arg0, s32 arg1) {
    if (titlePadPressed() & 0xB000) {
        gobjSetMidProc(arg0, titleSkipFadeOut);
    }
    if (gTitleFadeState == 0) {
        arg0->unk3C = 0x30;
        gobjSetMidProc(arg0, titleWaitPressStart);
    }
}
