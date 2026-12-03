#include "common.h"
extern u8 *D_8025C6F0;
extern u32 D_8025C708;
extern void func_800058DC(void *, void *);

typedef struct func_80248AD0_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_80248AD0_StructInner;

typedef struct func_80248AD0_StructOuter {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_80248AD0_StructInner *unk30;
} func_80248AD0_StructOuter;
extern void func_80248B4C();

void func_80248AD0(void *arg0, func_80248AD0_StructOuter **arg1) {
    if (D_8025C708 != 0) {
        if (D_8025C6F0 != 0) {
            (*arg1)->unk22 = 1;
            (*arg1)->unk30->unk4 = 0.0f;
            (*arg1)->unk30->unk8 = 200.0f;
            (*arg1)->unk30->unkC = 0.0f;
        }
        func_800058DC(arg0, func_80248B4C);
    }
}
