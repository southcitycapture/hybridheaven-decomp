#include "common.h"
extern void sndPlayAtRange(f32, f32, f32, f32, s32);

extern s32 doorIsPassing();
extern s32 obj054Spawn(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern void obj054AdoptChild(s32, void *);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern s32 obj054OutOfRange(f32, f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern f32 obj054DamageForLevel(u8);
extern u16 roomGetStartRoom(void);

typedef struct {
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
} obj054Kind19Step_Struct;

s32 obj054Kind19Step(obj054Kind19Step_Struct *arg0, s32 arg1) {
    u16 sp40[8];
    s32 temp_v0;

    if (doorIsPassing() != 0) {
        return 0;
    }
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    temp_v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x14, 0, 0);
    if (temp_v0 != 0) {
        obj054AdoptChild(temp_v0, arg0);
    }
    sp40[3] = roomGetStartRoom();
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 1.5f, arg0->unkA2, (0.2f), 0.5f, (u32) ((f32) ((((s32) sp40[3] / 10) * 0xA) + 5) * obj054DamageForLevel(arg0->unk91))) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 1);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3CE);
        return 0;
    }
    return 1;
}
