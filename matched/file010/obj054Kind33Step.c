#include "context.h"

typedef struct obj054Kind33Step_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xA8 - 0xA6];
    s32 unkA8;
} obj054Kind33Step_Struct;

struct obj054NextSoundIndex_Struct;
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
extern s32 obj054OutOfRange(f32, f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern f32 obj054DamageForLevel(u8);
extern u16 D_80217C70[];
s32 obj054Kind33Step(obj054Kind33Step_Struct *arg0, obj054Kind24Step_Outer **arg1) {
    arg0->unk44 = arg0->unk44 - (0.15);
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C) != 0) {
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.6f, arg0->unkA2, 0.5f, 1.0f, obj054DamageForLevel(arg0->unk91) * arg0->unkA8) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0);
        obj054NextSoundIndex((struct obj054NextSoundIndex_Struct *)arg0);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
        return 0;
    }
    if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, arg0->unk40 + arg0->unk94, arg0->unk44 + arg0->unk98, arg0->unk48 + arg0->unk9C) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0);
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C70[obj054GetSoundIndex((struct obj054NextSoundIndex_Struct *)arg0) % 3]);
        obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 8.0f, arg0->unkA2, 0.5f, 1.0f, obj054DamageForLevel(arg0->unk91) * arg0->unkA8);
        return 0;
    }
    arg0->unkA2 = (s16)(arg0->unkA2 + 0x5B) & 0x1FFF;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    return 1;
}
