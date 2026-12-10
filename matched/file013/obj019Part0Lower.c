#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
struct obj019Part0Rise_Inner {
    u8 pad[8];
    f32 unk8;
};
struct obj019Part0Rise_Outer {
    u8 pad[0x30];
    struct obj019Part0Rise_Inner *unk30;
};
struct obj019Part0Rise_Self {
    u8 pad[0x90];
    s16 unk90;
};
struct obj019Part1Lower_Struct2 {
    u8 pad[0x8];
    f32 unk8;
};
struct obj019Part1Lower_Struct1 {
    u8 pad[0x30];
    struct obj019Part1Lower_Struct2 *unk30;
};
struct obj019Part1Lower_Struct0 {
    u8 pad[0x4];
    struct obj019Part1Lower_Struct1 *unk4;
};
struct obj019Part1Lower_Struct3 {
    u8 pad[0x90];
    s16 unk90;
};
void obj019Part1Lower(struct obj019Part1Lower_Struct3 *arg0, struct obj019Part1Lower_Struct0 *arg1);

extern void D_80020744();

void obj019Part0Lower(struct obj019Part0Rise_Self *arg0, struct obj019Part0Rise_Outer **arg1, s32 arg2) {
    s32 temp_v1;

    (*arg1)->unk30->unk8 -= (0.2);
    temp_v1 = arg0->unk90;
    arg0->unk90 = temp_v1 - 1;
    if (temp_v1 == 0) {
        (*arg1)->unk30->unk8 = -10.0f;
        arg0->unk90 = 0x46;
        D_80020744(0x6B2, arg1, arg2);
        gobjSetMidProc(arg0, obj019Part1Lower);
    }
}
