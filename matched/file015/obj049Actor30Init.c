#include "context.h"

extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void func_80249854();

void obj049Actor30Init(s32 arg0, s32 arg1) {
    func_8013B570(arg0, 0x30, 0, 4, func_80249854);
}
