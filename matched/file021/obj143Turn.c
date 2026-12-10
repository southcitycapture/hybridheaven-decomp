#include "context.h"

extern void gobjDestroy();

struct obj143Turn_Sub38 {
    u8 pad0[0x14];
    u32 unk14;
};

struct obj143Turn_Arg0 {
    u8 pad0[0x38];
    struct obj143Turn_Sub38 *unk38;
    u8 pad1[0x90 - 0x3C];
    u16 unk90;
};

struct obj143Turn_Inner {
    u8 pad0[0x10];
    s16 unk10;
};

struct obj143Turn_Outer {
    u8 pad0[0x30];
    struct obj143Turn_Inner *unk30;
};

void obj143Turn(struct obj143Turn_Arg0 *arg0, struct obj143Turn_Outer **arg1) {
    s32 temp_v0;

    if ((arg0->unk38->unk14 >> 0x10) & 1) {
        (*arg1)->unk30->unk10 += 0x80;
    } else {
        (*arg1)->unk30->unk10 -= 0x80;
    }
    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjDestroy();
    }
}
