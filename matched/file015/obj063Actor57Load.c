#include "context.h"

extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void obj063Actor57Place();

void obj063Actor57Load(s32 arg0, s32 arg1) {
    func_8013B570(arg0, 0x57, 0, 4, obj063Actor57Place);
}
