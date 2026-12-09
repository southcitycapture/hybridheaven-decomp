#include "context.h"

struct alMainBusParam_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad1[0x4];
    s32 *unk1C;
};

s32 alMainBusParam(struct alMainBusParam_Struct *arg0, s32 arg1, s32 arg2) {
    s32 *temp_v0;

    temp_v0 = arg0->unk1C;
    if (arg1 == 2) {
        temp_v0[arg0->unk14] = arg2;
        arg0->unk14 = arg0->unk14 + 1;
    }
    return 0;
}
