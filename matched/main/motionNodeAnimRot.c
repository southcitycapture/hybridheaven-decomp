#include "common.h"

extern f32 *resSegToAddr(s32, s32);
extern f32 mathWrapDeg180(f32);

typedef struct motionNodeAnimRot_StructB {
    u8 pad0[0x10];
    s16 unk10, unk12, unk14;
    u8 pad16[0x3A];
    f32 unk50;
    f32 *unk54;
} motionNodeAnimRot_StructB;
typedef struct motionNodeAnimRot_StructA {
    u8 pad0[0x2C];
    motionNodeAnimRot_StructB *unk2C;
} motionNodeAnimRot_StructA;
typedef struct motionNodeAnimRot_StructC {
    u16 unk0;
    u16 unk2;
    f32 *unk4;
} motionNodeAnimRot_StructC;

s32 motionNodeAnimRot(motionNodeAnimRot_StructA *arg0, motionNodeAnimRot_StructC *arg1, s32 a2) {
    f32 ft4;
    f32 *a1;
    f32 fa1;
    s32 t;
    f32 *v0;
    f32 *a0;
    f32 fv1;
    f32 fv0;

    a2 = arg1->unk2;
    if (a2 != 0) {
        a1 = resSegToAddr(a2, (s32)arg1->unk4);
    } else {
        a1 = arg1->unk4;
    }
    if (a1 != arg0->unk2C->unk54) {
        arg0->unk2C->unk50 = 0.0f;
        arg0->unk2C->unk54 = a1;
    }
    t = arg1->unk0 & 0x7FFF;
    ft4 = (t != 0) ? (f32)t : *a1 - 1.0f;
    if ((f64)ft4 > 1.0) {
        fv1 = *a1 - 1.0f;
        fv0 = (fv1 / ft4) * arg0->unk2C->unk50;
        a2 = (s32)fv0;
        fa1 = fv0 - (f32)a2;
        if (fv1 <= fv0) {
            fa1 = 0.0f;
            a2 = (s32)fv1;
        }
        v0 = &a1[a2 * 3 + 1];
        a0 = &a1[a2 * 3 + 4];
    } else {
        fa1 = 0.0f; v0 = a1 + 1; a0 = v0;
    }
    if (fa1 != 0.0f) {
        arg0->unk2C->unk10 = (s32)((f64)(v0[0] + (mathWrapDeg180(a0[0] - v0[0]) * fa1)) / 0.0439453125);
        a0++; v0++;
        arg0->unk2C->unk12 = (s32)((f64)(v0[0] + (mathWrapDeg180(a0[0] - v0[0]) * fa1)) / 0.0439453125);
        a0++; v0++;
        arg0->unk2C->unk14 = (s32)((f64)(v0[0] + (mathWrapDeg180(a0[0] - v0[0]) * fa1)) / 0.0439453125);
    } else {
        arg0->unk2C->unk10 = (s32)((f64)v0[0] / 0.0439453125);
        arg0->unk2C->unk12 = (s32)((f64)v0[1] / 0.0439453125);
        arg0->unk2C->unk14 = (s32)((f64)v0[2] / 0.0439453125);
    }
    if (ft4 <= arg0->unk2C->unk50) {
        if (arg1->unk0 & 0x8000) arg0->unk2C->unk50 = 0.0f;
        return 1;
    }
    arg0->unk2C->unk50 = arg0->unk2C->unk50 + 1.0f;
    return 0;
}
