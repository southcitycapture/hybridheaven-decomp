#include "context.h"
void *bootLogoBuildDisplayList(void *arg0, void *arg1);

extern void gobjReplace(s32, void *);
extern void gameSetFrameInterval(s32);
extern void bootLogoStepFirst(void);
extern void bootLogoStepSecond(void);
extern u8 D_80089474[];
extern u8 D_80164E30[];
extern u8 D_8038DBB0;
extern s32 D_8038DBB8;
extern s32 D_8038DBC8;
extern s32 D_8038DBCC;
extern void *D_8038DDC4;

void bootLogoMain(s32 arg0, s32 arg1) {
    u16 buttons;

    buttons = 0;
    if (D_8038DBC8 == 0) {
        buttons = *(u16 *)(D_80089474 + 4);
    } else {
        D_8038DBC8 -= 1;
    }
    if (buttons & 0x1000) {
        if (D_8038DBB8 < 3) {
            D_8038DBB8 = 3;
            D_8038DBCC = 2;
        } else if (D_8038DBCC == 1) {
            D_8038DBCC = 2;
        } else if (D_8038DBCC == 2) {
            D_8038DBCC = 3;
        }
    }
    bootLogoStepFirst();
    bootLogoStepSecond();
    bootLogoBuildDisplayList(NULL, D_8038DDC4);
    if (D_8038DBB0 != 0) {
        gameSetFrameInterval(2);
        gobjReplace(arg0, D_80164E30);
    }
}
