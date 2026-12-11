#include "context.h"

typedef struct obj022WanderTarget_Inner {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
} obj022WanderTarget_Inner;
typedef struct obj022WanderTarget_Struct {
    u8 pad0[0x38];
    obj022WanderTarget_Inner *unk38;
    u8 pad1[0x94 - 0x3C];
    s16 unk94;
    s16 unk96;
    s16 unk98;
} obj022WanderTarget_Struct;

extern s32 randInt(s32);
void obj022WanderTarget(obj022WanderTarget_Struct *arg0, u16 arg1) {
    s16 sp26;
    s16 y;

    arg0->unk98 = arg0->unk98 + 1;
    if ((arg0->unk98 % 100) == 0) {
        sp26 = (f64)randInt(arg1) - arg1 * 0.5;
        y = (f64)randInt(arg1) - arg1 * 0.5;
        arg0->unk94 = (f64)arg0->unk38->unk6 / 10.0 + (f64)sp26;
        arg0->unk96 = (f64)arg0->unk38->unkA / 10.0 + (f64)y;
    }
}
