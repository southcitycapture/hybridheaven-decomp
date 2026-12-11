#include "common.h"
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct { u8 pad[0x2C]; f32 *unk2C; } battleBreathHitCheck_StructA;
typedef struct { u8 pad[0xC8]; f32 unkC8; f32 unkCC; f32 unkD0; f32 unkD4; f32 unkD8; f32 unkDC; } battleBreathHitCheck_StructC;
typedef struct { u8 pad[0x24]; battleBreathHitCheck_StructA *unk24; u8 pad28[0x34]; battleBreathHitCheck_StructC *unk5C; } battleBreathHitCheck_StructB;
typedef struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x30];
    u8 unk40;
    u8 pad41[0x3B];
    u8 unk7C;
    u8 pad7D[0x13];
    battleBreathHitCheck_StructB *unk90;
} battleBreathHitCheck_Struct;

extern void *battleShotHitFxCreate();
extern void battleShotHitTarget(battleBreathHitCheck_Struct *a0);

void battleBreathHitCheck(battleBreathHitCheck_Struct *arg0, f32 arg1, f32 arg2, f32 arg3) {
    battleBreathHitCheck_StructB *obj;
    battleBreathHitCheck_StructC *v;
    f32 *p;
    u8 *g;
    f32 m;

    obj = arg0->unk90;
    v = obj->unk5C;
    p = obj->unk24->unk2C;
    if (D_801BBCCC == arg0->unkC) {
        g = D_801BC03C;
    } else {
        g = D_801BC3D8;
    }
    if (arg0->unk7C == 0) {
        m = (v->unkC8 < 0.0f) ? -v->unkC8 : v->unkC8;
        if (m < ((v->unkD4 < 0.0f) ? -v->unkD4 : v->unkD4)) {
            m = (v->unkD4 < 0.0f) ? -v->unkD4 : v->unkD4;
        }
        if (m < ((v->unkD0 < 0.0f) ? -v->unkD0 : v->unkD0)) {
            m = (v->unkD0 < 0.0f) ? -v->unkD0 : v->unkD0;
        }
        if (m < ((v->unkDC < 0.0f) ? -v->unkDC : v->unkDC)) {
            m = (v->unkDC < 0.0f) ? -v->unkDC : v->unkDC;
        }
        if ((p[3] - arg2) * (p[3] - arg2) + (p[1] - arg1) * (p[1] - arg1) < arg3 * arg3 + m) {
            battleShotHitFxCreate(arg0->unkC, arg0->unk40, arg0, g);
            g[0x2FA] = 1;
            g[0x2DA] = 1;
            arg0->unk7C = 1;
            battleShotHitTarget(arg0);
        }
    }
}
