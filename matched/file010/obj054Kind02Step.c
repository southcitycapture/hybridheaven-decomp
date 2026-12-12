#include "common.h"
extern u8 gGameWork[];
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


struct obj054Kind02Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern u16 roomGetStartRoom();
extern s32 doorIsPassing();
extern s32 obj054Spawn(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern void obj054AdoptChild(s32, void *);
extern s32 obj054OutOfRange(f32, f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern f32 obj054DamageForLevel(u8);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern f32 D_8021A9F0;
extern f32 D_8021A9F4;

s32 obj054Kind02Step(struct obj054Kind02Step_Struct *arg0, s32 arg1) {
    u16 sp60[8];
    s32 r;
    f32 z;

    z = 0.0f;
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (doorIsPassing() == 0) {
        r = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, arg0->unkA0, arg0->unkA2, arg0->unkA4, 3, 0, 0);
        if (r != 0) {
            obj054AdoptChild(r, arg0);
        }
    }
    sp60[3] = roomGetStartRoom();
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 1.5f, arg0->unkA2, 0.200000003f, 0.5f, (u32)((f32)((sp60[3] / 10) * 10 + 5) * obj054DamageForLevel(arg0->unk91))) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, 1);
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, z, z, z, z, 0xD4, 0xD4, 0xD4, 0x80, 0x80, 0x80, 0xA0, -2, 0.0500000007f, 4, 0);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        r = obj054Spawn(*(f32 *)(gGameWork + 0x380), *(f32 *)(gGameWork + 0x384), *(f32 *)(gGameWork + 0x388), z, z, z, 0x1800, 0, 0, 5, 0, 0);
        if (r != 0) {
            obj054AdoptChild(r, arg0);
        }
        return 0;
    }
    return 1;
}
