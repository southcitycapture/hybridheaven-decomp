#include "common.h"
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);
extern void battleFighterSetCamFollow(void *, s32);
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

typedef struct battlePullUpApproachPos_Info {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x60 - 0x54];
    f32 unk60;
    u8 pad64[0x68 - 0x64];
    f32 unk68;
} battlePullUpApproachPos_Info;

typedef struct battlePullUpApproachPos_Obj {
    u8 pad0[0x24];
    struct battleGroundTechApproachSide_Obj2 *unk24;
    u8 pad28[0x5C - 0x28];
    battlePullUpApproachPos_Info *unk5C;
} battlePullUpApproachPos_Obj;

typedef struct battlePullUpApproachPos_State {
    u8 pad0[0x30];
    u32 a : 1;
    u32 b : 2;
    u32 p : 8;
    u32 c : 2;
    u32 rest : 19;
} battlePullUpApproachPos_State;


Vec3f battlePullUpApproachPos(s32 arg1) {
    battlePullUpApproachPos_Obj *other;
    battlePullUpApproachPos_Info *info;
    battlePullUpApproachPos_Info *otherInfo;
    battlePullUpApproachPos_State *state;
    Vec3f vec;
    f32 f;
    f32 zero;
    f32 dist;
    f32 x;
    f32 z;
    f32 sine;
    f32 cosine;
    s16 dir;
    s16 angle;

    if ((void *)arg1 != gGameWork.unkDC) {
        other = (battlePullUpApproachPos_Obj *)gGameWork.unkDC;
    } else {
        other = (battlePullUpApproachPos_Obj *)gGameWork.unkEC;
    }
    info = ((battlePullUpApproachPos_Obj *)arg1)->unk5C;
    otherInfo = other->unk5C;
    state = (void *)arg1 != gGameWork.unkDC ? (battlePullUpApproachPos_State *)D_801BC03C : (battlePullUpApproachPos_State *)D_801BC3D8;
    angle = other->unk24->unk2C->unk12;
    sine = mathSinTbl13(angle);
    cosine = mathCosTbl13(angle);
    dir = (s16)((((void *)arg1 != gGameWork.unkDC ? 0 : 0x1000) + gGameWork.unkB98)) & 0x1FFF;
    battleFighterSetCamFollow((void *)arg1, 1);
    f = (f64)otherInfo->unk68 * 1.7 + (f64)(info->unk50 - info->unk60) * 0.8;
    zero = 0.0f;
    if (state->c == 1) {
        if (((s16)(dir - angle) & 0x1FFF) > 0x1000) {
            f *= -1.0f;
        }
    } else {
        if (((s16)(dir - angle) & 0x1FFF) > 0x1000) {
            f *= -1.0f;
        }
    }
    vec.y = zero;
    dist = cosine * f;
    x = zero + dist;
    z = zero - sine * f;
    vec.x = x;
    vec.z = z;
    return vec;
}
