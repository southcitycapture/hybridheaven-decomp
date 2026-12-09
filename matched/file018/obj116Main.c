#include "context.h"

struct obj116Main_Struct1 {
    u8 pad0[0x30];
    f32 unk30_f;
};

struct obj116Main_Struct0 {
    u8 pad0[0x24];
    struct obj116Main_Inner *unk24;
};

struct obj116Main_Inner {
    u8 pad0[0x30];
    struct obj116Main_Leaf *unk30;
};

struct obj116Main_Leaf {
    u8 pad0[0x4];
    f32 unk4;
};

extern f32 D_8025BF7C;

void obj116Main(struct obj116Main_Struct0 *arg0, s32 arg1) {
    if (func_80133A24(0x144) != 0) {
        arg0->unk24->unk30->unk4 = 3000.0f;
    }
}
