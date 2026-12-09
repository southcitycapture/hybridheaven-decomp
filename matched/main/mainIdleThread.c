#include "context.h"
void mainIdleThread_alignment(void) {
}
void mainIdleThread_alignment2(void) {
}
void mainIdleThread_alignment3(void) {
}

extern void osCreatePiManager(s32, void *, void *, s32);
extern void osSetThreadPri(s32, s32);
extern void mainBootThread(s32 arg0);
extern u8 D_8005BF30[];
extern u8 D_8005BF48[];

void mainIdleThread(void *arg0) {
    osCreatePiManager(0x96, D_8005BF30, D_8005BF48, 0xC8);
    func_80028260(gBootThread, 5, mainBootThread, arg0, D_8005BF30, 0xA);
    func_80034C90(gBootThread);
    osSetThreadPri(0, 0);
    for (;;) {
    }
}
