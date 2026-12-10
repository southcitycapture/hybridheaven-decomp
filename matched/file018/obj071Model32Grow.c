#include "common.h"

extern void gobjSetMidProc(s32, void *);
typedef struct obj071Model32Grow_Struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} obj071Model32Grow_Struct;
typedef struct obj071Model32Grow_Outer {
    u8 pad0[0x2C];
    obj071Model32Grow_Struct *unk2C;
} obj071Model32Grow_Outer;
extern void obj071Model32Hold();
void obj071Model32Grow(u8 *arg0, obj071Model32Grow_Outer **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj071Model32Grow_Struct *temp_v0_2;

    temp_v0 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_v0_2 = (*arg1)->unk2C;
        temp_f0 = 5e-05;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    *(u16 *)(arg0 + 0x92) = 0;
    gobjSetMidProc((s32)arg0, obj071Model32Hold);
}
