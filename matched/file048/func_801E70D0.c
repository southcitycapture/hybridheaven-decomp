#include "common.h"
struct func_801E58E4_Q {
    u8 pad0[0x22];
    u8 unk22;
};
struct func_801E58E4_S {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0xC];
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
};
struct func_801E58E4_R {
    u8 pad0[0x30];
    struct func_801E58E4_S *unk30;
};
struct func_801E58E4_P {
    u8 pad0[0x18];
    struct func_801E58E4_Q *unk18;
    struct func_801E58E4_R *unk1C;
};
extern struct func_801E58E4_P *D_8038D8D0;
extern s32 func_801C1088(s32 a0, s32 a1, s32 a2);
extern void func_801C10D8(s32 a0, s32 a1);
extern u32 func_801C1134(s32 a0, s32 a1);


typedef struct func_801E70D0_StructC {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[0x37];
    u8 unk4B;
    u8 pad4C[3];
    u8 unk4F;
} func_801E70D0_StructC;

typedef struct func_801E70D0_StructB {
    u8 pad0[0x30];
    func_801E70D0_StructC *unk30;
} func_801E70D0_StructB;

typedef struct func_801E70D0_StructA {
    u8 pad0[0x30];
    func_801E70D0_StructB *unk30;
} func_801E70D0_StructA;

s32 func_801E70D0(s32 arg0, s32 arg1) {
    f32 f;

    if (func_801C1088(3, 9, 0x1E) != 0) {
        func_801C10D8(3, 9);
        return 3;
    }
    f = (f32)func_801C1134(3, 9) / 30.0f;
    arg0 = (u32)(127.0f * f);
    ((func_801E70D0_StructA *)D_8038D8D0)->unk30->unk30->unk4B = arg0;
    ((func_801E70D0_StructA *)D_8038D8D0)->unk30->unk30->unk4F = arg0;
    ((func_801E70D0_StructA *)D_8038D8D0)->unk30->unk30->unk12 += 0x22;
    return 2;
}
