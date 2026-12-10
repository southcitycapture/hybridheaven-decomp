#include "context.h"
void gobjSetMidProc(void *arg0, void *arg1);
void func_8001A804();

extern s32 camera_create(u16);
extern const u8 D_801CF3F4[];
extern void obj172Main();

void obj172Init(s32 arg0, s32 arg1) {
    camera_create(0x100);
    func_8001A804(5, D_801CF3F4, 8, 8, 0x130, 0xE0, 4, 0, 0, 0, 1, 0, 0, 0, 1);
    gobjSetMidProc((void *) arg0, (void *) obj172Main);
}
