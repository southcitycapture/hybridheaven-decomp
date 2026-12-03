#include "common.h"
extern void func_800058DC(void *arg0, void *arg1);
struct func_80240D94_Inner {
    u8 pad[8];
    f32 unk8;
};
struct func_80240D94_Outer {
    u8 pad[0x30];
    struct func_80240D94_Inner *unk30;
};
struct func_80240D94_Self {
    u8 pad[0x90];
    s16 unk90;
};
struct func_80240E7C_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};
struct func_80240E7C_Struct1 {
    u8 pad[0x30];
    struct func_80240E7C_Struct2 *unk30;
};
struct func_80240E7C_Struct0 {
    u8 pad[0x4];
    struct func_80240E7C_Struct1 *unk4;
};
struct func_80240E7C_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};
void func_80240E7C(struct func_80240E7C_Struct3 *arg0, struct func_80240E7C_Struct0 *arg1);

extern void D_80020744(s32, void *, s32);

void func_80240DF4(struct func_80240D94_Self *arg0, struct func_80240D94_Outer **arg1, s32 arg2) {
    s32 temp_v1;

    (*arg1)->unk30->unk8 -= (0.2);
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        (*arg1)->unk30->unk8 = -10.0f;
        arg0->unk90 = 0x46;
        D_80020744(0x6B2, arg1, arg2);
        func_800058DC(arg0, func_80240E7C);
    }
}
