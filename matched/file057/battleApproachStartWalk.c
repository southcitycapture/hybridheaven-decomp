#include "common.h"
struct AnimT { int id; unsigned short frame; unsigned char pad6[2]; float speed; };
extern f32 func_8002FC20(f32);
extern void humanoidSetBodyMotion(void *, struct AnimT);
typedef struct { int id; unsigned short frame; unsigned char pad6[2]; float speed; } battleDownAttackTakeHit_Anim;
extern battleDownAttackTakeHit_Anim battleFighterMotionRequestIdx(s32, s32);
Vec3f battleApproachClampToWall(s32 arg1, f32 arg2, f32 arg3);
s32 battleWalkDirMotion(s32 arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4);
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


void battleApproachStartWalk(s32 arg0, struct battleApproachStartWalk_P **arg1, f32 arg2, f32 arg3) {
    struct battleApproachStartWalk_Q *v;
    Vec3f out;
    f32 dx;
    f32 dz;
    s32 state;
    battleDownAttackTakeHit_Anim anim;

    v = (*arg1)->unk2C;
    out = battleApproachClampToWall(arg0, arg2, arg3);
    dx = out.x - v->unk4;
    dz = out.z - v->unkC;
    state = battleWalkDirMotion(arg0, arg1, dx, dz, func_8002FC20(dx * dx + dz * dz));
    anim = battleFighterMotionRequestIdx(arg0, state & 0xFF);
    humanoidSetBodyMotion(arg1, *(struct AnimT *)&anim);
}
