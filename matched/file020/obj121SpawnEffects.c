#include "common.h"

typedef struct obj161ChangeRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} obj161ChangeRoom_Struct;
extern struct obj161ChangeRoom_Struct D_801BBBF0;
extern s16 D_80244738[];
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt();
struct obj121SpawnEffects_Sub2 { u8 pad[4]; f32 unk4; };
struct obj121SpawnEffects_Sub { u8 pad[0x2C]; struct obj121SpawnEffects_Sub2 *unk2C; };
struct obj121SpawnEffects_Glob { u8 pad[0x1D]; u8 unk1D; u8 pad2[0xC2]; struct obj121SpawnEffects_Sub *unkE0; };
struct obj121SpawnEffects_Struct { u8 pad[0x3C]; u16 unk3C; u8 pad2[0x52]; u16 unk90; u16 unk92; };
extern void obj121Idle(s32 arg0, s32 arg1);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
void obj121SpawnEffects(struct obj121SpawnEffects_Struct *arg0, s32 arg1) {
    s32 t;
    t = arg0->unk3C++;
    if (t >= 0x3C && !(t % 2)) {
        arg0->unk90 = arg0->unk90 + 1;
    }
    if (!(t % 4)) {
        arg0->unk92 = arg0->unk92 + 1;
    }
    if ((t % arg0->unk90) == 0) {
        func_80129FB8(350.0f, (f32)(((f64)(randInt(0x12C) - 0x96) / 10.0) + 25.0), (f32)(((f64)(randInt(0xC8) - 0x64) / 10.0) + 750.0), 0.0f, 0.0f, -12.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xB4, -(s32)arg0->unk92, (f32)(((f64)randInt(0x32) / 100.0) + 0.45), 0xB, 0);
    }
    if (t < 0x3C) {
        if (((struct obj121SpawnEffects_Glob *)&D_801BBBF0)->unkE0->unk2C->unk4 >= 320.0f && ((struct obj121SpawnEffects_Glob *)&D_801BBBF0)->unkE0->unk2C->unk4 < 360.0f) {
            playerDamageRequestAngle(0x1000, 0.3f, 0.8f, D_80244738[((struct obj121SpawnEffects_Glob *)&D_801BBBF0)->unk1D]);
        }
    }
    if (t >= 0x5A) {
        sndPlay(0x1A0);
        gobjSetMidProc(arg0, obj121Idle);
    }
}
