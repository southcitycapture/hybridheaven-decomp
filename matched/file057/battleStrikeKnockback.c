#include "common.h"

extern struct battleStrikeGuardedHit_StructGlobal D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleGetStrikeLimbPos();
void battleSetKnockback(s32 arg0, void *arg1, Vec3f arg2, u8 arg3);
typedef struct battleStrikeKnockback_StructBase { u8 pad0[0xDC]; s32 unkDC; u8 padE0[0xC]; s32 unkEC; } battleStrikeKnockback_StructBase;
typedef struct battleStrikeKnockback_StructEnt { u8 pad0[0x2D8]; u8 unk2D8; u8 pad2D9[0x365-0x2D9]; u8 unk365; u8 pad366[2]; f32 unk368; u8 pad36C[4]; f32 unk370; } battleStrikeKnockback_StructEnt;
typedef struct battleStrikeKnockback_StructEnt2 { u8 pad0[0x314]; f32 unk314; f32 unk318; f32 unk31C; } battleStrikeKnockback_StructEnt2;
typedef struct battleStrikeKnockback_StructInput { s32 entity, joint; } battleStrikeKnockback_StructInput;
void battleStrikeKnockback(s32 arg0, s32 arg1, u8 arg2) {
    s32 sp44;
    u8 *sp40;
    void *sp3C;
    Vec3f sp30;
    u8 state;
    battleStrikeKnockback_StructInput input;

    input.entity = arg0;
    input.joint = arg1;
    if (arg0 != ((battleStrikeKnockback_StructBase *)&D_801BBBF0)->unkDC) {
        sp44 = ((battleStrikeKnockback_StructBase *)&D_801BBBF0)->unkDC;
    } else {
        sp44 = ((battleStrikeKnockback_StructBase *)&D_801BBBF0)->unkEC;
    }
    if (arg0 == ((battleStrikeKnockback_StructBase *)&D_801BBBF0)->unkDC) {
        sp40 = (u8 *)&D_801BC03C;
    } else {
        sp40 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != ((battleStrikeKnockback_StructBase *)&D_801BBBF0)->unkDC) {
        sp3C = &D_801BC03C;
    } else {
        sp3C = &D_801BC3D8;
    }
    state = sp40[0x2D8];
    if (state == 0xA || state == 9) {
        ((battleStrikeKnockback_StructEnt *)sp3C)->unk370 = 0.0f;
        ((battleStrikeKnockback_StructEnt *)sp40)->unk365 = 0;
        ((battleStrikeKnockback_StructEnt *)sp40)->unk368 = 0.0f;
        ((battleStrikeKnockback_StructEnt *)sp40)->unk370 = 0.0f;
        return;
    }
    battleGetStrikeLimbPos(&sp30, input.entity, input.joint);
    sp30.x -= ((battleStrikeKnockback_StructEnt2 *)sp40)->unk314;
    sp30.y -= ((battleStrikeKnockback_StructEnt2 *)sp40)->unk318;
    sp30.z -= ((battleStrikeKnockback_StructEnt2 *)sp40)->unk31C;
    battleSetKnockback(sp44, sp3C, sp30, arg2);
}
