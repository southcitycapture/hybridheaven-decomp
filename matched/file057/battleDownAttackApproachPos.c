#include "common.h"
struct battleGroundTechApproachSide_Obj3 {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleGroundTechApproachSide_Obj2 {
    u8 pad0[0x2C];
    struct battleGroundTechApproachSide_Obj3 *unk2C;
};
struct battleGroundTechApproachSide_Obj1 {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
};
struct battleGroundTechApproachSide_Struct {
    u8 pad0[0xDC];
    struct battleGroundTechApproachSide_Obj1 *unkDC;
    u8 pad1[0xEC - 0xE0];
    struct battleGroundTechApproachSide_Obj1 *unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern struct battleGroundTechApproachSide_Struct gGameWork;
extern void battleFighterSetCamFollow(void *, s32);
s32 battleGroundTechMirrorSide(struct battleGroundTechApproachSide_Obj1 *arg0, s16 arg1);
struct battleApproachDistSq_Struct {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0xC - 0x8];
    f32 unkC;
};
f32 battleApproachDistSq(struct battleApproachDistSq_Struct *arg0, struct battleApproachDistSq_Struct *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
typedef struct battleDownAttackTakeHit_Anim {
    s32 id;
    u16 frame;
    u8 pad6[2];
    f32 speed;
} battleDownAttackTakeHit_Anim;

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_8038CC61;
f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);

struct battleDownAttackApproachPos_S {
    u8 pad0[0x30];
    u32 : 11;
    u32 mode : 2;
    u32 : 19;
    u8 pad1[0x2D9 - 0x34];
    u8 f2D9;
};
struct battleDownAttackApproachPos_P { u8 pad[0x50]; f32 f50; u8 pad1[0x60-0x54]; f32 f60; };
struct battleDownAttackApproachPos_Q { u8 pad[0x68]; f32 f68; };
struct battleDownAttackApproachPos_O { u8 pad[0x5C]; void *p5C; };
struct battleDownAttackApproachPos_A { u8 pad[0x2C]; s32 f2C; };
struct battleDownAttackApproachPos_T { u8 pad[0x12]; s16 unk12; };
struct battleDownAttackApproachPos_H { u8 pad[0x2C]; void *unk2C; };
struct battleDownAttackApproachPos_U { u8 pad[0x24]; struct battleDownAttackApproachPos_H *unk24; };
struct battleDownAttackApproachPos_G { u8 pad0[0xDC]; struct battleDownAttackApproachPos_U *unkDC; u8 pad1[0xEC - 0xE0]; struct battleDownAttackApproachPos_U *unkEC; };
#define battleDownAttackApproachPos_G (*(struct battleDownAttackApproachPos_G *)&gGameWork)

Vec3f battleDownAttackApproachPos(s32 a1, s32 a2) {
    struct battleDownAttackApproachPos_U *other;
    struct battleDownAttackApproachPos_P *sp70;
    struct battleDownAttackApproachPos_Q *sp6C;
    s32 sp68;
    struct battleApproachDistSq_Struct *sp64;
    struct battleDownAttackApproachPos_S *sp60;
    struct battleDownAttackApproachPos_S *sp5C;
    Vec3f v;
    s32 flags;
    s32 hit;
    f32 xoff, zoff, reach;
    f32 newDist, dist;
    s16 angle;
    f32 sine, cosine;

    other = ((void *)a1 != (void *)battleDownAttackApproachPos_G.unkDC) ? battleDownAttackApproachPos_G.unkDC : battleDownAttackApproachPos_G.unkEC;
    sp70 = ((struct battleDownAttackApproachPos_O *)a1)->p5C;
    sp6C = ((struct battleDownAttackApproachPos_O *)other)->p5C;
    sp68 = (*(struct battleDownAttackApproachPos_A **)a2)->f2C;
    sp64 = (struct battleApproachDistSq_Struct *)other->unk24->unk2C;
    sp60 = ((void *)a1 == (void *)battleDownAttackApproachPos_G.unkDC) ? (struct battleDownAttackApproachPos_S *)D_801BC03C : (struct battleDownAttackApproachPos_S *)D_801BC3D8;
    sp5C = ((void *)a1 != (void *)battleDownAttackApproachPos_G.unkDC) ? (struct battleDownAttackApproachPos_S *)D_801BC03C : (struct battleDownAttackApproachPos_S *)D_801BC3D8;
    angle = ((struct battleDownAttackApproachPos_T *)sp64)->unk12;
    sine = mathSinTbl13(angle);
    cosine = mathCosTbl13(angle);
    battleFighterSetCamFollow((void *)a1, 1);
    if (sp5C->mode == 1) {
        zoff = 16.0f;
        xoff = 0.0f;
        dist = battleApproachDistSq((void *)sp68, sp64, 0.0f, 16.0f, sine, cosine);
        newDist = battleApproachDistSq((void *)sp68, sp64, 0.0f, -11.0f, sine, cosine);
        if (newDist < dist) {
            zoff = -11.0f;
        }
        flags = sp60->f2D9;
        if (flags & 0x8000) {
            sp60->f2D9 = flags & ~0x8000;
        }
    } else {
        zoff = -16.0f;
        xoff = 0.0f;
        dist = battleApproachDistSq((void *)sp68, sp64, 0.0f, -16.0f, sine, cosine);
        flags = sp60->f2D9;
        if (flags & 0x8000) {
            sp60->f2D9 = flags & ~0x8000;
        }
        reach = (f32)(((f64)sp6C->f68 * 1.7) + ((f64)(sp70->f50 - sp70->f60) * 0.8));
        hit = battleGroundTechMirrorSide((void *)a1, angle);
        if (hit != 0) {
            reach *= -1.0f;
        }
        newDist = battleApproachDistSq((void *)sp68, sp64, reach, 1.0f, sine, cosine);
        if (newDist < dist) {
            xoff = reach;
            zoff = 1.0f;
            if (sp60->f2D9 == 0x40) {
                D_8038CC61 = 1;
            }
        }
    }
    v.x = (sine * zoff) + (cosine * xoff);
    v.z = (cosine * zoff) - (sine * xoff);
    v.y = 0.0f;
    return v;
}
