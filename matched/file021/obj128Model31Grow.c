#include "context.h"

typedef struct obj128Model31Grow_Struct1 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model31Grow_Struct1;

typedef struct obj128Model31Grow_Struct3 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} obj128Model31Grow_Struct3;

typedef struct obj128Model31Grow_Struct2 {
    u8 pad0[0x2C];
    obj128Model31Grow_Struct3 *unk2C;
} obj128Model31Grow_Struct2;


void obj128Model31Grow(obj128Model31Grow_Struct1 *arg0, obj128Model31Grow_Struct2 **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj128Model31Grow_Struct3 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_f0 = 0.00005;
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    arg0->unk92 = 0;
    gobjSetMidProc(arg0, obj128Model31Hold);
}
