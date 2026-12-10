#include "common.h"


extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern void func_80011198(s32, s32);
extern s32 func_80011258(s32 *, u16 *);
extern s32 itemObjBoxIsOpened(u16);
extern u16 D_801BBBF8;
extern void func_80376CA8();

void func_80376C24(struct func_80376C24_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    func_80010550(arg1, temp_a1);
    if (itemObjBoxIsOpened(D_801BBBF8) == 0) {
        arg0->unk2C &= ~0x80;
        func_80011258(arg1, temp_a1 + 0x22);
        func_80011198(arg1, temp_a1);
        gobjSetMidProc(arg0, func_80376CA8);
    }
}
