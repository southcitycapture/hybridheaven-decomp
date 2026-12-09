#include "common.h"

extern f32 D_80246A34;
extern f32 D_80246C60;

struct obj108Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj108Main(struct obj108Main_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    D_80246C60 = 100000.0f;
}
