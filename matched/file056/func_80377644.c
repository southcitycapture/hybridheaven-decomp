#include "common.h"


struct func_80377644_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern s32 itemObjBoxIsOpened(u16);
extern void gobjSetMidProc(void *, void *);
extern u16 D_801BBBF8;
extern void func_8037769C();

void func_80377644(struct func_80377644_Struct *arg0, s32 arg1) {
    if (itemObjBoxIsOpened(D_801BBBF8) == 0) {
        arg0->unk2C = arg0->unk2C & ~0x80;
        gobjSetMidProc(arg0, func_8037769C);
    }
}
