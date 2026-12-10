#include "context.h"

extern void gobjSetMidProc();
extern void func_8001A804(u8, u8 *, ...);
extern s32 camera_create(u16);
extern s32 battleSetActive(s32);
extern u8 D_801CF738[];
extern void obj183Main();

void obj183Init(s32 arg0, s32 arg1) {
    battleSetActive(0);
    camera_create(0x100);
    func_8001A804(0, D_801CF738, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0xFF, 0, 0, 0, 0xFF);
    gobjSetMidProc(arg0, obj183Main);
}
