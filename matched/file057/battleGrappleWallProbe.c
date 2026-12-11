#include "common.h"
extern u8 D_801BBBF0[];
typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;
extern struct battleGrappleMoveLandByTech_Struct D_801BC03C;
extern struct battleGrappleMoveLandByTech_Struct D_801BC3D8;
typedef struct battleGrappleWallProbe_StructA {
    u8 pad0[0x24];
    struct battleGrappleWallProbe_StructB *unk24;
} battleGrappleWallProbe_StructA;
typedef struct battleGrappleWallProbe_StructB {
    u8 pad0[0x2C];
    struct battleGrappleWallProbe_StructC *unk2C;
} battleGrappleWallProbe_StructB;
typedef struct battleGrappleWallProbe_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} battleGrappleWallProbe_StructC;
typedef struct battleGrappleWallProbe_StructD {
    u8 pad0[0xDC];
    battleGrappleWallProbe_StructA *unkDC;
    u8 padE0[0xC];
    battleGrappleWallProbe_StructA *unkEC;
} battleGrappleWallProbe_StructD;
typedef struct battleGrappleWallProbe_StructE {
    u8 pad0[0x38];
    u32 pad38a:3;
    u32 unk38:1;
    u32 pad38b:28;
} battleGrappleWallProbe_StructE;

extern f32 func_8001EAD0();
extern f32 func_8001EB64(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern void *battleRotateOffsetXZ(void *, f32, f32, f32, f32);

#define HIT(s) (func_8010843C(s->unk4, s->unk8, s->unkC, s->unk4 + sp54.x, s->unk8, s->unkC + sp54.z) != 0)

u8 battleGrappleWallProbe(arg0)
s32 arg0;
{
    battleGrappleWallProbe_StructA *other;
    battleGrappleWallProbe_StructE *sp70;
    s32 cur;
    battleGrappleWallProbe_StructC *s0;
    f32 sp64;
    f32 sp60;
    Vec3f sp54;
    battleGrappleWallProbe_StructC *s1;
    u8 r;

    cur = (s32)((battleGrappleWallProbe_StructD *)D_801BBBF0)->unkDC;
    if (arg0 != cur) {
        other = (battleGrappleWallProbe_StructA *)cur;
    } else {
        other = ((battleGrappleWallProbe_StructD *)D_801BBBF0)->unkEC;
    }
    if (arg0 == cur) {
        sp70 = (battleGrappleWallProbe_StructE *)&D_801BC03C;
    } else {
        sp70 = (battleGrappleWallProbe_StructE *)&D_801BC3D8;
    }
    s0 = ((battleGrappleWallProbe_StructA *)arg0)->unk24->unk2C;
    s1 = other->unk24->unk2C;
    sp64 = func_8001EAD0(s0->unk12, arg0, D_801BBBF0);
    sp60 = func_8001EB64(s0->unk12);
    r = 0;
    battleRotateOffsetXZ(&sp54, 0.0f, -20.0f, sp64, sp60);
    if (HIT(s0)) {
        r = 1;
    }
    battleRotateOffsetXZ(&sp54, 0.0f, (f32)((r & 1) ? 40.0 : 20.0), sp64, sp60);
    if (HIT(s1)) {
        r |= 2;
    }
    if (!sp70->unk38) {
        battleRotateOffsetXZ(&sp54, 20.0f, 0.0f, sp64, sp60);
        if (HIT(s0) || HIT(s1)) {
            r |= 4;
        }
        battleRotateOffsetXZ(&sp54, -20.0f, 0.0f, sp64, sp60);
        if (HIT(s0) || HIT(s1)) {
            r |= 8;
        }
    } else if (r) {
        r |= 0xC;
    }
    return r;
}
#undef HIT
