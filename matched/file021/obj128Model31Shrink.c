/* starting point: func_80240F14 (file022), whose assembly is 100% the same as this function's */
#include "context.h"

extern f64 D_80256FA8;

struct obj128Model31Shrink_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj128Model31Shrink_Arg0 {
    u8 pad[0x24];
    struct obj128Model31Shrink_Inner *unk24;
    u8 pad2[0x92 - 0x28];
    u16 unk92;
};

struct obj128Model31Shrink_Vec {
    u8 pad[0x18];
    f32 unk18;
    u8 pad2[0x20 - 0x1C];
    f32 unk20;
};

struct obj128Model31Shrink_Obj {
    u8 pad[0x2C];
    struct obj128Model31Shrink_Vec *unk2C;
};

void obj128Model31Shrink(struct obj128Model31Shrink_Arg0 *arg0, struct obj128Model31Shrink_Obj **arg1) {
    f64 temp_f0;
    struct obj128Model31Shrink_Vec *temp_v1;

    if (arg0->unk92 != 0) {
        temp_f0 = 0.001;
        arg0->unk92 = arg0->unk92 - 1;
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk18 = (f32) ((f64) temp_v1->unk18 - temp_f0);
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk20 = (f32) ((f64) temp_v1->unk20 - temp_f0);
        return;
    }
    arg0->unk24->unk22 = 0;
}
