#include "context.h"
void obj053Actor30Place(void *arg0, void **arg1);

extern void *func_8013B570(void *, u16, u8, u8, s32);

void obj053Actor30Init(s32 arg0, s32 arg1) {
    func_8013B570(arg0, 0x30, 0, 4, obj053Actor30Place);
}
