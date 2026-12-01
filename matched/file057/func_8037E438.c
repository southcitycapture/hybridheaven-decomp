#include "common.h"
struct func_8037B5A0_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct func_8037B5A0_Struct2 D_80181A84;
void func_80146088(void *a0, void *a1, s32 a2);
struct func_8037AD08_Struct0 {
    u16 *unk0;
    s32 *unk4;
};


extern struct func_8037AD08_Struct0 *D_8017251C[];
struct func_8037E438_StructL {
    s16 x24, x26, x28, x2A;
    u8 c2C, c2D, c2E, c2F, c30, c31, c32, c33;
    s16 x34, x36;
    u8 pad38[4];
    u16 x3C;
    u8 pad3E[2];
    s32 x40;
    u8 pad44[8];
    s16 x4C, x4E, x50, x52, x54, x56;
    u8 pad58[4];
};

s32 func_8037E438(arg0, arg1, arg2, arg3, arg4, arg5, arg6)
    void *arg0; s16 arg1; s16 arg2; u8 arg3; s32 arg4; s8 *arg5; u8 arg6;
{
    u8 index = (u8)arg4;
    struct func_8037E438_StructL s;
    struct func_8037AD08_Struct0 **tex = D_8017251C;

    if ((index == 0) || (index == 1)) {
        s.x4C = 0x20; s.x54 = 0x20; s.x28 = 0x20;
        s.x4E = 0x18; s.x56 = 0x18; s.x2A = 0x18;
        s.x24 = ((u8)(s8)arg4 != 0 ? 2 : 0) + arg1 + 0x4E;
        s.x26 = arg2;
    } else if (index == 8) {
        s.x4C = 0x38; s.x54 = 0x38; s.x28 = 0x38;
        s.x4E = 0x10; s.x56 = 0x10; s.x2A = 0x10;
        s.x24 = arg1;
        s.x26 = arg2 + 6;
    } else if (index == 9) {
        s.x4C = 0x10; s.x54 = 0x10; s.x28 = 0x10;
        s.x4E = 0x10; s.x56 = 0x10; s.x2A = 0x10;
        s.x24 = arg1 + 0x3A;
        s.x26 = arg2 + 6;
    } else if (index == 0xA) {
        s.x4C = 0x10; s.x54 = 0x10; s.x28 = 0x10;
        s.x4E = 0x10; s.x56 = 0x10; s.x2A = 0x10;
        s.x24 = ((u8)(s8)arg4 != 0 ? 2 : 0) + arg1 + (arg6 * 0xC) + 0x70;
        s.x26 = arg2;
    } else if (index == 0xB) {
        s.x4C = 8; s.x54 = 8; s.x28 = 8;
        s.x4E = 8; s.x56 = 8; s.x2A = 8;
        s.x24 = ((u8)(s8)arg4 != 0 ? 2 : 0) + arg1 + (arg6 * 0xA) + 0x70;
        s.x26 = arg2 + 0xE;
    }
    if (index == 8) {
        s.c2D = 0xFF; s.c2C = 0xFF; s.c2E = 0;
    } else if (index == 9) {
        s.c2C = 0xFF;
        do {} while (0);
        s.c2D = 0xA0; s.c2E = 0;
    } else if (index == 0xA) {
        s.c2C = 0;
        do {} while (0);
        s.c2D = 0xA0;
        do {} while (0);
        s.c2E = 0xA0;
    } else if (index == 0xB) {
        s.c2C = 0xFF;
        do {} while (0);
        s.c2D = 0xFF; s.c2E = 0;
        do {} while (0);
    } else if (arg3 == 0) {
        s.c2C = 0xA0; s.c2D = 0; s.c2E = 0;
    } else {
        s.c2C = 0; s.c2D = 0; s.c2E = 0xFF;
    }
    s.c32 = 0;
    s.c31 = 0;
    s.c30 = 0;
    s.c2F = s.c33 = 0xFF;
    s.x34 = 0x66;
    s.x36 = 0;
    s.x3C = *(*tex)->unk0;
    s.x40 = (*tex)->unk4[index & 0xFFFF];
    s.x52 = 0;
    s.x50 = 0;
    D_80181A84.unkC = &s;
    func_80146088(arg0, &D_80181A84, (s32)arg5);
}
