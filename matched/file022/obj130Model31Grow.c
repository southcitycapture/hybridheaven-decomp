#include "context.h"
extern void gobjSetMidProc();
extern void obj130Model31Hold();

typedef struct obj130Model31Grow_Struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} obj130Model31Grow_Struct;

typedef struct obj130Model31Grow_Outer {
    u8 pad0[0x2C];
    obj130Model31Grow_Struct *unk2C;
} obj130Model31Grow_Outer;

void obj130Model31Grow(u8 *arg0, obj130Model31Grow_Outer **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj130Model31Grow_Struct *temp_v0_2;

    temp_v0 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_v0_2 = (*arg1)->unk2C;
        temp_f0 = (5e-05);
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    *(u16 *)(arg0 + 0x92) = 0;
    gobjSetMidProc(arg0, obj130Model31Hold);
}
