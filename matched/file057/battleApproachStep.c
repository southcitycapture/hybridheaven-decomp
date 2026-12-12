#include "common.h"
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
typedef battleDownAttackTakeHit_Anim battleApproachStep_Anim;
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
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
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 motionPlay();
extern f32 func_8002FC20(f32);
extern void humanoidSetBodyMotion(void *, struct AnimT);
extern battleDownAttackTakeHit_Anim battleFighterMotionRequestIdx(s32, s32);
Vec3f battleApproachClampToWall(s32 arg1, f32 arg2, f32 arg3);
extern s32 battleWalkDirMotion(s32, void *, f32, f32, f32);
struct battleApproachStartWalk_Q {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
};
struct battleApproachStartWalk_P {
    u8 pad0[0x2C];
    struct battleApproachStartWalk_Q *unk2C;
};

typedef struct battleApproachStep_Arg { u8 pad[0x5C]; s32 unk5C; } battleApproachStep_Arg;

extern s32 randInt(s32);
s32 battleApproachStep(battleApproachStep_Arg *arg0, struct battleApproachStartWalk_P **arg1, f32 arg2, f32 arg3) {
    s32 sp7C;
    u8 *sp78;
    s32 ret;
    Vec3f sp68;
    f32 dx, dz;
    f32 d;
    u8 sp5B;
    battleApproachStep_Anim sp4C;
    struct battleApproachStartWalk_Q *s;

    sp7C = arg0->unk5C;
    if (arg0 == (battleApproachStep_Arg *)D_801BBCCC) {
        sp78 = D_801BC03C;
    } else {
        sp78 = D_801BC3D8;
    }
    s = (*arg1)->unk2C;
    sp68 = battleApproachClampToWall((s32)arg0, arg2, arg3);
    sp78[0x32] = (sp78[0x32] & 0xFF1F) | 0x20;
    sp5B = motionPlay(arg1, sp7C);
    dx = sp68.x - s->unk4;
    dz = sp68.z - s->unkC;
    d = func_8002FC20(dx * dx + dz * dz);
    if (sp5B != 0) {
        sp4C = battleFighterMotionRequestIdx(*(s32 *)&arg0, battleWalkDirMotion((s32)arg0, arg1, dx, dz, d) & 0xFF);
        humanoidSetBodyMotion(arg1, *(struct AnimT *)&sp4C);
    }
    if (d >= 2.0) {
        ret = randInt(5);
        s->unk4 += (f64)((dx / d) * (f32)(ret - 2)) * (0.1);
        dx = sp68.x - s->unk4;
        d = func_8002FC20(dx * dx + dz * dz);
    }
    if (d < 2.0) {
        s->unk4 = sp68.x;
        s->unkC = sp68.z;
        return 1;
    }
    return 0;
}
