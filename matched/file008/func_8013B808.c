#include "context.h"

extern u16 func_8013B5B4(s32, volatile u16);
extern void func_8013C7F8(s32 arg0, s32 arg1, u8 arg2);

void func_8013B808(s32 arg0, s32 arg1, u16 arg2) {
    func_8013C7F8(arg0, arg1, 1);
    func_8013B5B4(arg0, arg2);
}
