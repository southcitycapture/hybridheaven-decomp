#include "common.h"

typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;

typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;

typedef struct obj045PlayerNear_StructA {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
} obj045PlayerNear_StructA;

extern obj045PlayerNear_StructC *D_801BBCD0;

s32 obj045PlayerNear(obj045PlayerNear_StructA *arg0) {
    obj045PlayerNear_StructB *temp_v0;
    obj045PlayerNear_StructB *temp_v1;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v0 = D_801BBCD0->unk2C;
    temp_v1 = arg0->unk24->unk2C;
    temp_fv0 = temp_v0->unk4;
    temp_fv1 = temp_v1->unk4;
    if (temp_fv0 < temp_fv1) {
        var_fa0 = -(temp_fv0 - temp_fv1);
    } else {
        var_fa0 = temp_fv0 - temp_fv1;
    }
    if (var_fa0 < 50.0f) {
        temp_fv0 = temp_v0->unkC;
        temp_fv1 = temp_v1->unkC;
        if (temp_fv0 < temp_fv1) {
            var_fa0_2 = -(temp_fv0 - temp_fv1);
        } else {
            var_fa0_2 = temp_fv0 - temp_fv1;
        }
        if (var_fa0_2 < 50.0f) {
            return 1;
        }
    }
    return 0;
}
