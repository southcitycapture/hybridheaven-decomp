#include "common.h"

s32 gobjFind(u32);
void gobjReplace(s32, void *);
extern u8 D_80162FC0[];

void func_80107968(s32 arg0, s32 arg1) {
    if (gobjFind(0x30000010) == 0) {
        gobjReplace(arg0, D_80162FC0);
    }
}
