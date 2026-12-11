#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 D_8038D810[];
extern u8 D_8038DD80[];
extern s32 D_8038D850;
extern s32 D_8038D854;

void demoGroundObjRun(s32 arg0, s32 arg1) {
    D_8038D850 = arg0;
    D_8038D854 = arg1;
    demoTaskDispatch(D_8038D810, 2, D_8038DD80);
}
