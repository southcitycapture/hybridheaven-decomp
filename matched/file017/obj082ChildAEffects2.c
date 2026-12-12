#include "common.h"


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj082ChildAEffects2_Struct;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 pad12;
    s16 unk14;
} obj082ChildAEffects2_Sub;

typedef struct {
    u8 pad0[0x30];
    obj082ChildAEffects2_Sub *unk30;
} obj082ChildAEffects2_Obj;
extern void gobjDestroy(obj082ChildAEffects2_Struct *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern f64 D_8025C778;
extern f64 D_8025C780;

void obj082ChildAEffects2(obj082ChildAEffects2_Struct *arg0, obj082ChildAEffects2_Obj **arg1) {
    s32 sp[5];
    s32 temp_v1;
    obj082ChildAEffects2_Sub *temp_v0;

    temp_v1 = arg0->unk3C++;
    arg0->unk90 += arg0->unk40;
    arg0->unk94 += arg0->unk44;
    arg0->unk98 += arg0->unk48;
    arg0->unk44 -= 0.4;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk10 = (s32)(s16)(s32)((arg0->unk40 * 10.0f) + temp_v0->unk10) & 0x1FFF;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk14 = (s32)(s16)(s32)((arg0->unk48 * 10.0f) + temp_v0->unk14) & 0x1FFF;
    if ((u32)(temp_v1 % 2) <= 0) {
        sp[0] = randInt(0xC8);
        sp[1] = randInt(0xC8);
        sp[2] = randInt(0xC8);
        fxSpawnParticle((sp[0] - 0x64) / 10.0 + arg0->unk90, (sp[1] - 0x64) / 10.0 + arg0->unk94,
                      (sp[2] - 0x64) / 10.0 + arg0->unk98, 0.0f, 0.0f, 0.0f, 0.0f,
                      0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x64, -6,
                      randInt(0x28) / 100.0 + 0.3, 5, 0);
    }
    if (arg0->unk94 < -400.0f) {
        gobjDestroy(arg0);
    }
}
