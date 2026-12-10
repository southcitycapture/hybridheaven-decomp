#include "common.h"

extern s32 func_80010550(s32, s32);
extern void func_80011198(void *, void *);
extern void gobjSetMidProc(void *, s32);
extern void func_802472D4();

typedef struct func_80247284_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80247284_Arg0;

void func_80247284(void *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = ((func_80247284_Arg0 *)arg0)->unk5C;
    if (func_80010550(arg1, temp_a1) != 0) {
        func_80011198(arg1, temp_a1);
        gobjSetMidProc(arg0, func_802472D4);
    }
}
