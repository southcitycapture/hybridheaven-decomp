#include "common.h"
struct func_801C3D90_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct func_801C3D90_StructA {
    u8 pad[0xDC];
    struct func_801C3D90_StructB *unkDC;
    s32 unkE0;
};
extern struct func_801C3D90_StructA D_801BBBF0;


struct func_801C3B5C_Struct {
    u8 pad[0x1A4];
    u16 unk1A4;
};

u16 func_801C3B5C(void) {
    struct func_801C3B5C_Struct *s = (struct func_801C3B5C_Struct *)&D_801BBBF0;
    u16 value;

    value = s->unk1A4;
    s->unk1A4 = 0;
    return value;
}
