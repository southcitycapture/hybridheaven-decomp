#include "context.h"

struct __freeParam_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};

extern struct __freeParam_Struct *alGlobals;

void __freeParam(s32 *arg0) {
    struct __freeParam_Struct *temp_v0;

    temp_v0 = alGlobals;
    *arg0 = temp_v0->unk2C;
    temp_v0->unk2C = (s32)arg0;
}
