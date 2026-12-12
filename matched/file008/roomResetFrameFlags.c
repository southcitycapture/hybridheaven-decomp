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

extern struct roomResetFrameFlags_Struct gGameWork;

void roomResetFrameFlags(void) {
    gGameWork.unk181 = 0;
    gGameWork.unk182 = 0;
    gGameWork.unk184 = 0;
    gGameWork.unk186 = 0;
    gGameWork.unk187 = 0;
    gGameWork.unk188 = 0;
}
