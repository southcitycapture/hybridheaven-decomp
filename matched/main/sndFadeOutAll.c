#include "context.h"

struct sndFadeOutAll_Struct {
    u16 unk0;
    u16 unk2;
};

extern sndStartRamp_Struct D_800CBAC0;

void sndFadeOutAll(void) {
    if (D_800CBAC0.unk2 == 0) {
        D_800CBAC0.unk2 = 0xFFFF;
    }
    D_800CBAC0.unk0 = 0x199;
}
