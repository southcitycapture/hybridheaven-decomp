#include "common.h"
typedef s32 (*battleGrabEffectEmit_Emitter)(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);


extern void *func_8013A334(void *, void *, void *, u16);

typedef struct battlePartsMidpoint9C_Arg1 {
    u8 pad0[0x5C];
    s32 unk5C;
} battlePartsMidpoint9C_Arg1;

Vec3f battlePartsMidpoint9C(battlePartsMidpoint9C_Arg1 *arg1, void *arg2) {
    s32 temp;
    Vec3f sp30;
    Vec3f sp24;
    Vec3f sp18;

    temp = arg1->unk5C;
    func_8013A334((f32 *) &sp24, (s32) arg2, temp, 9);
    func_8013A334((f32 *) &sp18, (s32) arg2, temp, 0xC);
    sp30.x = (sp24.x + sp18.x) / (f32) 2;
    sp30.y = (sp24.y + sp18.y) / (f32) 2;
    sp30.z = (sp24.z + sp18.z) / (f32) 2;
    return sp30;
}
