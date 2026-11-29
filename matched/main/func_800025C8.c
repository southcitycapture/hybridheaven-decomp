#include "common.h"
extern u8 D_8005CE70[];

extern void func_800308D0(void *, s32);

void func_800025C8(u8 arg0) {
    s32 temp_a1;

    temp_a1 = arg0;
    func_800308D0(&D_8005CE70[temp_a1 * 0x68], temp_a1);
}
