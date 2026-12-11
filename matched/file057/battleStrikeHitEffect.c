#include "context.h"

typedef struct battleStrikeHitEffect_Sub {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1A];
    void *unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 pad7B[1];
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    f32 unk88;
    u8 pad8C[0x10];
    u8 unk9C;
} battleStrikeHitEffect_Sub;

typedef struct battleStrikeHitEffect_Struct {
    u8 pad0[0x5C];
    battleStrikeHitEffect_Sub *unk5C;
} battleStrikeHitEffect_Struct;

extern void *gobjCreateChild();
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80387BEC[];

void battleStrikeHitEffect(battleStrikeHitEffect_Struct *arg0, Vec3f v) {
    void *var_a2;
    battleStrikeHitEffect_Sub *temp_v0;
    battleStrikeHitEffect_Sub *temp_v0_2;

    if ((s32) arg0 == D_801BBCCC) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    temp_v0 = arg0->unk5C;
    if ((temp_v0->unk9C == 1) || (temp_v0->unk9C == 2)) {
        temp_v0->unk9C = 3;
    }
    temp_v0_2 = gobjCreateChild(arg0, D_80387BEC, var_a2);
    if (temp_v0_2 != NULL) {
        temp_v0_2->unk68 = var_a2;
        temp_v0_2->unk6C = v.x;
        temp_v0_2->unk70 = v.y;
        temp_v0_2->unk74 = v.z;
        temp_v0_2->unk79 = 0;
        temp_v0_2->unk7A = 0;
        temp_v0_2->unk7C = 0.0f;
        temp_v0_2->unk80 = 0.0f;
        temp_v0_2->unk84 = 0.0f;
        temp_v0_2->unk88 = 0.0f;
    }
}
