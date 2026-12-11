#include "common.h"

extern f32 D_801DA4F8;
extern f32 D_801DA4FC;
extern f32 D_801DA500;
extern s32 D_801DA504;

void demo07Sprite1084SetOrigin(f32 arg0, f32 arg1, f32 arg2) {
    D_801DA4F8 = arg0;
    D_801DA4FC = arg1;
    D_801DA500 = arg2;
    D_801DA504 = 0x77543897;
}
