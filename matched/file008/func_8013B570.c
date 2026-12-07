#include "context.h"

extern void *D_8013B268(void *, u16, u8, u8, s32, s32);

void *func_8013B570(void *arg0, u16 arg1, u8 arg2, u8 arg3, s32 arg4) {
    return D_8013B268(arg0, arg1, arg2, arg3, arg4, 0x1000);
}
