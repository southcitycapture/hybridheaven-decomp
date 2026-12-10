#include "context.h"

typedef struct obj023CycleY_Sub {
    u8 pad0[0x8];
    f32 unk8;
} obj023CycleY_Sub;

typedef struct obj023CycleY_Mid {
    u8 pad0[0x30];
    obj023CycleY_Sub *unk30;
} obj023CycleY_Mid;

typedef struct obj023CycleY_Inner {
    u8 pad0[0x8];
    s16 unk8;
    u8 padA[0x18 - 0xA];
    u32 unk18;
} obj023CycleY_Inner;

typedef struct obj023CycleY_Obj {
    u8 pad0[0x38];
    obj023CycleY_Inner *unk38;
    u8 pad3C[0x5C - 0x3C];
    s16 unk5C;
} obj023CycleY_Obj;

void obj023CycleY(obj023CycleY_Obj *arg0, obj023CycleY_Mid **arg1) {
    s32 hi;
    f32 t;
    f32 r;
    f32 base;

    hi = (arg0->unk38->unk18 >> 16) & 0xFF;
    t = (f32)(arg0->unk38->unk18 & 0xFF);
    r = (arg0->unk5C + 1.0) / ((f64)(u32)hi + 1.0);
    base = (f32)arg0->unk38->unk8 / 10.0;
    (*arg1)->unk30->unk8 = (t - base) * r + base;
    arg0->unk5C = arg0->unk5C + 1;
    if (arg0->unk5C >= hi) {
        arg0->unk5C = 0;
    }
}
