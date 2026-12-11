#include "common.h"
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 randInt(s32);


typedef struct efPlaceRings_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efPlaceRings_StructB;
typedef struct efPlaceRings_StructA {
    u8 pad0[0x30];
    efPlaceRings_StructB *unk30;
} efPlaceRings_StructA;
typedef struct efPlaceRings_StructC {
    u8 pad0[0x94];
    u8 unk94;
} efPlaceRings_StructC;

void efPlaceRings(efPlaceRings_StructC *arg0, efPlaceRings_StructA **arg1, u8 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    efPlaceRings_StructB *obj;
    s16 angle;
    s32 step;
    u8 n;
    u8 i;

    n = arg3 / 0.7;
    if (!n) {
        return;
    }
    for (i = 0; i < n; i++) {
        if (arg2 + i >= arg0->unk94) {
            return;
        }
        obj = arg1[arg2 + i]->unk30;
        obj->unk8 = arg5;
        step = 0x2000 / n;
        angle = randInt(step / 2) + ((i << 0xD) / n);
        obj->unk4 = func_8001EAD0(angle) * arg3 + arg4;
        obj->unkC = func_8001EB64(angle) * arg3 + arg6;
        obj->unk20 *= ((0.1 * ((arg2 * 2) + 0x32)) * (randInt(arg2) + 10.0)) / 10.0;
        obj->unk18 = obj->unk1C = obj->unk20;
    }
    arg3 -= 0.7 * 6;
    if (arg3 > 0.0f) {
        efPlaceRings(arg0, arg1, arg2 + n, arg3, arg4, arg5, arg6);
    }
}
