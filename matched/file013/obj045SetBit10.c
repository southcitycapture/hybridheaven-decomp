#include "context.h"

typedef struct obj045SetBit10_Struct {
    u8 pad0[6];
    u16 unk6;
} obj045SetBit10_Struct;

extern void *func_8013B570(void *, u16, u8, u8, s32);
void obj045SetBit10(obj045SetBit10_Struct *arg0) {
    arg0->unk6 = (u16) (arg0->unk6 | 0x10);
}
