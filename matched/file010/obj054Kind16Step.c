#include "common.h"
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


struct obj054Kind16Step_Struct_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x4B - 0x24];
    u8 unk4B;
};
struct obj054Kind16Step_Struct_Out {
    u8 pad0[0x30];
    struct obj054Kind16Step_Struct_In *unk30;
};
struct obj054Kind16Step_Struct_A0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x91 - 0x4C];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[8];
    s32 unkA8;
};
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern f32 obj054DamageForLevel(u8);
s32 obj054Kind16Step(struct obj054Kind16Step_Struct_A0 *arg0, struct obj054Kind16Step_Struct_Out **arg1) {
    f32 dist;
    s32 sp38;
    f32 t;
    s16 sp32;

    sp38 = arg0->unk3C++;
    dist = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
    t = dist * (0.004);
    (*arg1)->unk30->unk18 += t;
    (*arg1)->unk30->unk1C += t;
    (*arg1)->unk30->unk20 += t;
    arg0->unk44 = arg0->unk44 + (0.006);
    if (sp38 < 4) {
        (*arg1)->unk30->unk4B += 0x30;
    } else if (sp38 >= 0x14) {
        (*arg1)->unk30->unk4B -= 0xC;
        if ((*arg1)->unk30->unk4B < 0x18) {
            return 0;
        }
    }
    if (arg0->unkA8 != 0 && sp38 < 0x14) {
        sp32 = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.2f, sp32, 1.5f, (0.4f), (u32)(obj054DamageForLevel(arg0->unk91) * (f32)arg0->unkA8)) != 0) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 2);
        }
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
