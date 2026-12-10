#include "context.h"
extern void gobjSetMidProc();
extern void func_8001A804(u8, u8 *, ...);
extern s32 camera_create(u16);
extern s32 battleSetActive(s32);

extern void joySetRepeat();
extern u8 D_801CF624[];
extern s16 D_801CFDE4;
extern s8 D_801CFDE0;
extern s8 D_801CFDE1;
extern s8 D_801CFDE2;
extern void obj168Main();

void obj168Init(s32 arg0, s32 arg1) {
    battleSetActive(0);
    D_801CFDE4 = 0;
    D_801CFDE0 = 0;
    D_801CFDE1 = 0;
    D_801CFDE2 = 0;
    camera_create(0x100);
    joySetRepeat(0x0C000C0C, 0xA, 2, 0);
    func_8001A804(0, D_801CF624, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, obj168Main);
}
