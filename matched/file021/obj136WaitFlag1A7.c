#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern void func_80020744(s32);
extern s32 func_80133A24(s32 arg0);
extern void obj136Fall();
void obj136WaitFlag1A7(void *arg0, void *arg1) {
    if (func_80133A24(0x1A7) != 0) {
        func_80020744(0x1A2);
        gobjSetMidProc((s32) arg0, obj136Fall);
        ((f32 *) arg0)[0x9C / 4] = 0.980000019f;
    }
}
