#include "context.h"

struct effectDestroy_Sub {
    u8 pad[0x2C];
    u16 unk2C;
};
struct effectDestroy_Struct {
    u8 pad[0xC];
    struct effectDestroy_Sub *unkC;
};

void effectDestroy(struct effectDestroy_Struct *arg0, s32 arg1) {
    struct effectDestroy_Sub *temp_v0;

    temp_v0 = arg0->unkC;
    temp_v0->unk2C = temp_v0->unk2C + 1;
    gobjDestroy((s32) arg0);
}
