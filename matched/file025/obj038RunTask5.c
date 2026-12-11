#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 gDemoTask5Cmds[];
extern u8 D_801E1188[];
extern s32 D_801DAC48;
extern s32 D_801DAC4C;

void obj038RunTask5(s32 arg0, s32 arg1) {
    D_801DAC48 = arg0;
    D_801DAC4C = arg1;
    demoTaskDispatch(gDemoTask5Cmds, 5, D_801E1188);
}
