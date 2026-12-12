#include "context.h"

typedef struct obj152Burn_StructIn {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj152Burn_StructIn;
typedef struct obj152Burn_Struct {
    u8 pad0[0x38];
    obj152Burn_StructIn *unk38;
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    f32 unk90;
} obj152Burn_Struct;
typedef struct obj152Burn_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj152Burn_StructB;
typedef struct obj152Burn_StructA {
    u8 pad0[0x2C];
    obj152Burn_StructB *unk2C;
} obj152Burn_StructA;

extern s32 mathAtan2Tbl13(f32, f32);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern f32 D_8018DC88;
extern f64 D_8018DC90;
extern f64 D_8018DC98;
extern obj152Burn_StructA *D_801BBCD0;

void obj152Burn(obj152Burn_Struct *arg0, s32 arg1) {
    f32 sp74;
    s16 sp72;

    sndSetVolByDist((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, 0x5E7);
    if (obj054HitPlayer((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, arg0->unk90,
            mathAtan2Tbl13((f32)arg0->unk38->unk6 / 10.0 - D_801BBCD0->unk2C->unk4, (f32)arg0->unk38->unkA / 10.0 - D_801BBCD0->unk2C->unkC), 1.0f, 1.0f, 0x14) != 0) {
        fxPoolSpawn((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 0.0f, 0.0f, 0.0f, 2);
    }
    if ((arg0->unk38->unk10 >> 24) != 2) {
        if (!(arg0->unk3C++ & 1)) {
            sp72 = randInt(0x2000);
            sp74 = randInt(0x3E8) / 100.0;
            arg1 = sp72;
            fxSpawnParticle(mathSinTbl13(arg1) * sp74 + (f32)arg0->unk38->unk6 / 10.0, arg0->unk90 + (f32)arg0->unk38->unk8 / 10.0 + 4.0,
                mathCosTbl13(arg1) * sp74 + (f32)arg0->unk38->unkA / 10.0, 0.0f, (0.800000011920929f), 0.0f, 0.0f, 0x38, 0x26, 0, 0x32, 0x32, 0x32, 0xB4, -4,
                randInt(0x46) / (1000.0) + (0.15), 0xB, 0);
        }
    }
}
