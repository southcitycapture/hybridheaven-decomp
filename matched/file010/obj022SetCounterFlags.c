#include "common.h"

extern s8 D_8021B0D0;
extern s16 D_8021B0D2;

struct obj022SetCounterFlags_Struct_Inner {
    u8 pad[0x10];
    u32 unk10;
};

struct obj022SetCounterFlags_Struct {
    u8 pad[0x38];
    struct obj022SetCounterFlags_Struct_Inner *unk38;
};

void obj022SetCounterFlags(struct obj022SetCounterFlags_Struct *arg0) {
    D_8021B0D2 = arg0->unk38->unk10 >> 0x10;
    D_8021B0D0 = arg0->unk38->unk10 & 0xFF;
}
