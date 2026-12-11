#include "context.h"

struct demoCamResetFov_Inner {
    u8 pad[0x1C];
    f32 unk1C;
};

struct demoCamResetFov_Outer {
    u8 pad[0x2C];
    struct demoCamResetFov_Inner *unk2C;
};

extern struct demoCamSetFov_Outer *D_801BBCD8;

void demoCamResetFov(void) {
    D_801BBCD8->unk2C->unk1C = 33.0f;
}
