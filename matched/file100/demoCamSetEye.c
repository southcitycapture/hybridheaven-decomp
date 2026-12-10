#include "context.h"

struct demoCamSetEye_StructB {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};

struct demoCamSetEye_StructA {
    u8 pad[0x2C];
    struct demoCamSetEye_StructB *unk2C;
};

struct demoCamSetEye_StructG {
    u8 pad[0xE8];
    struct demoCamSetEye_StructA *unkE8;
};

void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2) {
    ((struct demoCamSetEye_StructG *) &D_801BBBF0)->unkE8->unk2C->unk30 = arg0;
    ((struct demoCamSetEye_StructG *) &D_801BBBF0)->unkE8->unk2C->unk34 = arg1;
    ((struct demoCamSetEye_StructG *) &D_801BBBF0)->unkE8->unk2C->unk38 = arg2;
}
