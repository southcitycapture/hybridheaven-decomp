#include "context.h"

struct func_801E5A8C_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct func_801E5A8C_Struct2 {
    u8 pad0[0x2C];
    struct func_801E5A8C_Struct3 *unk2C;
};

struct func_801E5A8C_Struct1 {
    u8 pad0[8];
    struct func_801E5A8C_Struct1 *unk8;
    u8 pad1[0x18];
    struct func_801E5A8C_Struct2 *unk24;
};

extern f32 D_801E774C;
extern f32 D_801E7750;

s32 func_801E5A8C(s32 arg0, s32 arg1) {
    struct func_801E5A8C_Struct2 *temp_v0;

    temp_v0 = ((struct func_801E5A8C_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-4.9000001f);
        ((struct func_801E5A8C_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct func_801E5A8C_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 124.699997f;
        ((struct func_801E5A8C_Struct1 *) D_801DAB14)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xD65;
        func_801CC470(3, 0x0320001A, 0, 0x1100, 3.0f);
        return 2;
    }
    return 1;
}
