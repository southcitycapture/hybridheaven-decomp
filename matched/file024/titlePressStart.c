#include "context.h"
extern s32 gTitleLogoObj;
extern void gobjSetMidProc(s32, void *);
extern void func_8001B204();
extern s32 titlePadPressed();

extern void sndPlay(s32);
extern void titleStartLoopDemo();
extern void titleMenuOpen();
extern void titleIdle();
extern void titleLogoSlideUp();
extern const u8 D_801CEB9C[];

struct titlePressStart_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void titlePressStart(struct titlePressStart_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (titlePadPressed() & 0xB000) {
        func_8001B204(0, 0x7D0, 0xA2, D_801CEB9C, 4);
        gobjSetMidProc(gTitleLogoObj, (void *) titleLogoSlideUp);
        gobjSetMidProc((s32) arg0, (void *) titleMenuOpen);
        arg0->unk3C = 0x1E;
    }
    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        sndPlay(8);
        titleStartLoopDemo();
        gobjSetMidProc((s32) arg0, (void *) titleIdle);
    }
}
