#include "common.h"

extern s32 D_801BCCC0;
extern void gobjSetMidProc(s32, void *);
typedef struct obj071Model32Shrink_S3 {
    u8 pad0[0x22];
    u8 unk22;
} obj071Model32Shrink_S3;
typedef struct obj071Model32Shrink_S0 {
    u8 pad0[0x24];
    obj071Model32Shrink_S3 *unk24;
    u8 pad1[0x6A];
    u16 unk92;
} obj071Model32Shrink_S0;
typedef struct obj071Model32Shrink_S2 {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x4];
    f32 unk20;
} obj071Model32Shrink_S2;
typedef struct obj071Model32Shrink_S1 {
    u8 pad0[0x2C];
    obj071Model32Shrink_S2 *unk2C;
} obj071Model32Shrink_S1;
extern void obj071Model32Countdown();
void obj071Model32Shrink(obj071Model32Shrink_S0 *arg0, obj071Model32Shrink_S1 **arg1) {
    f64 k;
    if (arg0->unk92 != 0) {
        k = 0.001;
        arg0->unk92 = arg0->unk92 - 1;
        (*arg1)->unk2C->unk18 = (f64)(*arg1)->unk2C->unk18 - k;
        (*arg1)->unk2C->unk20 = (f64)(*arg1)->unk2C->unk20 - k;
    } else {
        arg0->unk24->unk22 = 0;
        D_801BCCC0 = 0;
        arg0->unk92 = 0x80;
        gobjSetMidProc((s32)arg0, (void *)obj071Model32Countdown);
    }
}
