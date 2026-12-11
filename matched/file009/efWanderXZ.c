#include "context.h"

typedef struct efWanderXZ_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} efWanderXZ_Struct;

void efWanderXZ(s32 arg0, s32 arg1, s32 arg2) {
    efWanderXZ_Struct *p = (efWanderXZ_Struct *)arg0;
    f64 d;
    f64 e;

    p->unk4 += (randInt(60) - 30.0) / 100.0;
    d = *(f32 *)&arg1;
    if (p->unk4 > d + 1.0) p->unk4 = d + 1.0;
    if (p->unk4 < d - 1.0) p->unk4 = d - 1.0;
    p->unkC += (randInt(60) - 30.0) / 100.0;
    e = *(f32 *)&arg2;
    if (p->unkC > e + 1.0) p->unkC = e + 1.0;
    if (p->unkC < e - 1.0) p->unkC = e - 1.0;
}
