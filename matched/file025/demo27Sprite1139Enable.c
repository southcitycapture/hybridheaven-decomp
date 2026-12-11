#include "common.h"

extern void demoRandReset();
extern s32 gDemo27Sprite1139On;

void demo27Sprite1139Enable(void) {
    demoRandReset();
    gDemo27Sprite1139On = 1;
}
