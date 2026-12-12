#include "context.h"

struct pauseMenuClose_Struct {
    u8 pad0[0xEF0];
    u16 unkEF0;
    u8 pad1[0x1035 - 0xEF2];
    u8 unk1035;
};

extern void joyResetRepeat(s32);
extern void gobjDestroy(s32);
extern void gobjPauseOff(void);
extern void sndPlay2();
extern s32 battleIsActive(void);
extern s32 gameIsMode11();
extern void hudHpShow();

void pauseMenuClose(s32 arg0, s32 arg1) {
    struct pauseMenuClose_Struct *dev;

    msgClearLines(0x1C);
    dev = (struct pauseMenuClose_Struct *) gGameWork;
    dev->unk1035 = 0;
    dev->unkEF0 &= 0xFFEF;
    if (battleIsActive() == 0) {
        joyResetRepeat(0);
    }
    D_801BBD58 = 0;
    gobjPauseOff();
    sndPlay2(4);
    if (gameIsMode11() == 0) {
        hudHpShow();
    }
    gobjDestroy(arg0);
}
