#include "context.h"
extern u16 *D_801CFCF0;
void debugMenuState2(s32 arg0, s32 arg1);
extern u8 D_80044090[];
extern s32 gobjCreateChild(s32, void *);

extern void joySetRepeat(s32, s32, s32, s32);

typedef struct debugMenuInit_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} debugMenuInit_Arg0;

void debugMenuInit(debugMenuInit_Arg0 *arg0, s32 arg1) {
    gobjCreateChild(arg0, D_80044090);
    D_801CFCF0 = &arg0->unk90;
    *D_801CFCF0 = 0;
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    gobjSetMidProc((s32)arg0, (void *)debugMenuState2);
}
