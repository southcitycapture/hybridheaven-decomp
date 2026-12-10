#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void gobjSetMidProc(void *, void *);
extern u8 D_8017DD93;
extern u8 D_80044090[];
extern void func_801CBC48(s32 arg0, s32 arg1);
extern void func_801CBD54();

void func_801CBBEC(void *arg0, void *arg1) {
    if (D_8017DD93 != 0) {
        gobjCreateChild(arg0, D_80044090);
        gobjSetMidProc(arg0, func_801CBC48);
        return;
    }
    gobjSetMidProc(arg0, func_801CBD54);
}
