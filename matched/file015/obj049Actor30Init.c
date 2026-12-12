#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void obj049Actor30Place();

void obj049Actor30Init(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x30, 0, 4, obj049Actor30Place);
}
