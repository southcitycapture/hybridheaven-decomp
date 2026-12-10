#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 itemObjBoxIsOpened(u16);
extern u8 D_801BBE22[];
extern void func_8037890C(s32 arg0, s32 arg1);

void func_803787B0(s32 arg0, s32 arg1) {
    if (itemObjBoxIsOpened(*(u16 *)&D_801BBE22[0x12]) == 0) {
        gobjSetMidProc(arg0, func_8037890C);
    }
}
