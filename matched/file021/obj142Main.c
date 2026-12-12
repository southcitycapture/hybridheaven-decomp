#include "context.h"

struct obj142Main_Inner {
    u8 pad[0x10];
    s16 unk10;
};

struct obj142Main_Mid {
    u8 pad[0x30];
    struct obj142Main_Inner *unk30;
};

extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);

void obj142Main(s32 arg0, struct obj142Main_Mid **arg1) {
    struct obj142Main_Inner *temp_v0;

    if ((evtFlagTest(0x1AD) != 0) && (objSetVelToPoint(arg0, 2e+02f, -1.2e+03f, -741.0f, 1.0f) != 0)) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk10 = (s16) (temp_v0->unk10 + 5);
    }
}
