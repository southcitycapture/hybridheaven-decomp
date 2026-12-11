#include "context.h"

struct demoCamSetFov_Inner {
    u8 pad[0x1C];
    f32 unk1C;
};

struct demoCamSetFov_Outer {
    u8 pad[0x2C];
    struct demoCamSetFov_Inner *unk2C;
};

extern struct demoCamSetFov_Outer *D_801BBCD8;

void demoCamSetFov(f32 arg0) {
    D_801BBCD8->unk2C->unk1C = arg0;
}
