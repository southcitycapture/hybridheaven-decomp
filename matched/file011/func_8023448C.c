#include "common.h"
extern u8 func_80006214();
extern void func_80145310(s32, s32, s32);
extern u8 func_80146208(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

s32 func_8023448C(void *obj, s32 *list, u8 kind, s16 x, s16 y, u8 arg5, u8 arg6) {
    s8 sp3F;
    u8 sp3E;

    sp3F = 0;
    sp3E = func_80006214(obj);
    if (kind == 2) {
        func_80146208((s32) obj, &sp3F, 0xE6, x + 0x20, y + 0x7A, 0x100, 0x10, 0, 0, 0xFF, 0x220, kind);
    } else if (kind == 1) {
        func_80146208((s32) obj, &sp3F, 0x66, x + 0x60, y + 0x7A, 0x80, 0x10, 0, 0, 0xFF, 0x220, kind);
    }
    func_80145310(list[sp3E], arg5, arg6);
    return list[sp3E];
}
