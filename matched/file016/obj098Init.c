#include "common.h"

extern u8 D_80249B94[];
extern f32 D_8024F500;
extern void *gobjCreateChild(void *, s32 *);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void func_8001F74C(s32 arg0);
extern void obj098Main(s32 arg0, s32 arg1);
void obj098Init(s32 arg0, s32 arg1) {
    D_8024F500 = 100000.0f;
    gobjCreateChild(arg0, D_80249B94);
    func_8001F74C(arg0);
    gobjSetMidProc(arg0, obj098Main);
}
