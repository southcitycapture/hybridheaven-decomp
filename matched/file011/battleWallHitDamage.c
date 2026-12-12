#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC20;
struct battleCheckPartBreaks_Ret {
    u8 pad0[0x90];
    u8 unk90;
};

extern u8 gHudHpPopupDesc[];
extern struct battleCheckPartBreaks_Ret *gobjCreateChild();
struct battleWallHitDamage_StructS {
    u8 pad0[0x40];
    s16 unk40;
    u8 pad42[0x9A - 0x42];
    u16 unk9A;
    u8 pad9C[0x2FA - 0x9C];
    u8 unk2FA;
};
struct battleWallHitDamage_StructR {
    u8 pad0[0x94];
    u16 unk94;
    u8 unk96;
    u8 unk97;
};
s32 battleWallHitDamage(void *arg0) {
    struct battleWallHitDamage_StructR *r;
    struct battleWallHitDamage_StructS *s;
    u16 v;
    if (D_801BCC20 == 0) {
        s = (struct battleWallHitDamage_StructS *)D_801BC3D8;
    } else {
        s = (struct battleWallHitDamage_StructS *)D_801BC03C;
    }
    if (s->unk2FA == 2) {
        s->unk2FA = 0;
        v = (u32)((f64)(((f32)s->unk9A * 3.0f) / 10.0f) + 0.5);
        s->unk40 = v;
        r = (struct battleWallHitDamage_StructR *)gobjCreateChild(arg0, gHudHpPopupDesc);
        r->unk94 = v;
        if ((u32)s == (u32)gGameWork + 0x44C) {
            r->unk96 = 0;
        } else {
            r->unk96 = 1;
        }
        r->unk97 = 3;
        return 1;
    }
    return 0;
}
