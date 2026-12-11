#include "context.h"

struct demoCamSetAt_Inner {
    u8 pad[0x3C];
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct demoCamSetAt_Outer {
    u8 pad[0x2C];
    struct demoCamSetAt_Inner *unk2C;
};

struct demoCamSetAt_Glob {
    u8 pad[0xE8];
    struct demoCamSetAt_Outer *unkE8;
};

void demoCamSetAt(f32 arg0, f32 arg1, f32 arg2) {
    ((struct demoCamSetAt_Glob *) &D_801BBBF0)->unkE8->unk2C->unk3C = arg0;
    ((struct demoCamSetAt_Glob *) &D_801BBBF0)->unkE8->unk2C->unk40 = arg1;
    ((struct demoCamSetAt_Glob *) &D_801BBBF0)->unkE8->unk2C->unk44 = arg2;
}
