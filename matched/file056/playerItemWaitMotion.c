#include "context.h"


extern s32 func_80010550(s32, s32);
extern void func_8001B204(s32, s32, s32, void *);
extern void gobjDestroy(void *);
extern u16 func_80011140(s32, s32, playerItemWaitMotion_Struct2, s32);
extern playerItemWaitMotion_Struct2 D_80216B90;
extern s32 D_8038A90C;
extern void playerItemEnd();

void playerItemWaitMotion(s32 arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = *(s32 *)(arg0 + 0x5C);
    if (func_80010550(arg1, temp_a1) != 0) {
        func_8001B204(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        func_80011140(arg1, temp_a1, D_80216B90, 5);
        gobjSetMidProc(arg0, playerItemEnd);
    }
}
