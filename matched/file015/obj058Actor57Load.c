#include "context.h"

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void obj058Actor57Place();

void obj058Actor57Load(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x57, 0, 4, obj058Actor57Place);
}
