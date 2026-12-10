#include "common.h"

typedef struct roomResetFrameFlags_Struct {
    u8 pad[0x181];
    u8 unk181;
    u8 unk182;
    u16 unk184;
    u8 unk186;
    u8 unk187;
    u32 unk188;
} roomResetFrameFlags_Struct;

extern struct roomResetFrameFlags_Struct D_801BBBF0;

void roomResetFrameFlags(void) {
    D_801BBBF0.unk181 = 0;
    D_801BBBF0.unk182 = 0;
    D_801BBBF0.unk184 = 0;
    D_801BBBF0.unk186 = 0;
    D_801BBBF0.unk187 = 0;
    D_801BBBF0.unk188 = 0;
}
