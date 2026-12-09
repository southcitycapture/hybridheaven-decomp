#include "common.h"

extern s32 func_80133A24(s32 arg0);

struct obj141Main_Inner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct obj141Main_Outer {
    u8 pad[0x30];
    struct obj141Main_Inner *unk30;
};

void obj141Main(s32 arg0, struct obj141Main_Outer **arg1) {
    if (func_80133A24(0x1A1) != 0) {
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0x13;
        (*arg1)->unk30->unk4E = 0;
    }
}
