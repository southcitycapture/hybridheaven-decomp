#include "context.h"
extern u8 D_801BBBF0[];
extern void gobjSetMidProc(void *, void *);
extern void func_80142570(void);
extern void obj176SaveMenu();

extern void pakSaveMenuInit(void);
extern void func_8001A804(u8, u8 *, ...);
extern u8 D_801CFAAC[];

void obj176SaveInit(s32 arg0, s32 arg1) {
    func_80142570();
    pakSaveMenuInit();
    func_8001A804(8, D_801CFAAC, 8, 8, 0x130, 0xE0, 8, 0, 0, 0, 0x80, 0, 0, 0, 0x80);
    D_801BBBF0[0] = 1;
    gobjSetMidProc(arg0, obj176SaveMenu);
}
