#include "common.h"

extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern u8 D_8038D860[];
extern u8 D_8038E060[];
extern s32 D_8038D8CC;
extern s32 D_8038D8D0;

void demoMeshObjRun(s32 arg0, s32 arg1) {
    D_8038D8CC = arg0;
    D_8038D8D0 = arg1;
    demoTaskDispatch(D_8038D860, 3, D_8038E060);
}
