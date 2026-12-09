#include "context.h"

extern void osInitialize(void);
extern s32 osGetMemSize(void);
extern void mainIdleThread(void *arg0);
extern void func_80028260(void *, s32, void (*)(void *), void *, void *, s32);
extern void func_80034C90(void *);
extern s32 D_80000300;
extern u16 gExpansionPak;
extern u16 gHiRes;
extern u8 gIdleThread[];
extern u8 gBootThread[];

void main(void) {
    osInitialize();
    if (D_80000300 == 0) {
        for (;;) {
        }
    }
    if (osGetMemSize() == 0x400000) {
        gExpansionPak = 0;
        gHiRes = 0;
    } else {
        gExpansionPak = 1;
        gHiRes = 1;
    }
    func_80028260(gIdleThread, 1, mainIdleThread, 0, gBootThread, 9);
    func_80034C90(gIdleThread);
}
