#include "common.h"
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
extern void sndPlay(s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s32 randInt(s32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern f32 obj054DamageForLevel(u8);
void a04SoundPlayByCameraDist(f32 arg0, f32 arg1, s32 arg2, s32 arg3);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


#define DPRINT(args) ((void)(args))

extern f64 D_8024F0A0;
extern f64 D_8024F0A8;
extern f64 D_8024F0B0;

typedef struct obj054Kind12Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x4D];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind12Step_Struct;

typedef struct obj054Kind12Step_Sphere {
    f32 x, y, z;
    f32 radius;
} obj054Kind12Step_Sphere;

s32 obj054Kind12Step(obj054Kind12Step_Struct *arg0, s32 arg1) {
    obj054Kind12Step_Sphere hit;
    s32 rnd;

    arg0->unk40 = (f32) ((f64) arg0->unk40 + 0.22);
    if ((D_801BBCD0->unk2C->unk4 + 60.0f) <= arg0->unk94) {
        sndPlay(0x65B);
        return 0;
    }
    rnd = randInt(0x32);
    fxSpawnParticle(arg0->unk94, arg0->unk98, (f32) (((f64) rnd / 10.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x6E, 0x61, 0xA8, 0xA0, -2, (f32) (((f64) randInt(0x1E) / 1000.0) + 0.26), 8, 0);
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 9.0f, 0x800, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * 120.0f)) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 7);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x3E2);
        DPRINT((hit));
        sndPlay(0x65B);
        return 0;
    }
    return 1;
}
