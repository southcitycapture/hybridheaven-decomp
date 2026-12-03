#include "common.h"
extern u8 D_801BBBF0[];
#define G(o) (*(f32 *) ((u8 *) &D_801BBBF0 + (o)))
extern s32 D_80248804;
extern void func_800058DC(void *, void (*)(void));
extern void func_800179B0(void *);
extern void func_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_8015115C(s32, void *);
typedef struct func_80241024_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} func_80241024_Struct;
typedef struct func_802432D4_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x56];
    f32 unk94;
} func_802432D4_Struct;
void func_802432D4(func_802432D4_Struct *arg0, s32 arg1);
extern f64 D_802483D8;
extern f64 D_802483E0;
extern f64 D_802483E8;
extern f64 D_802483F0;
extern f64 D_802483F8;
extern f64 D_80248400;
extern f32 D_80248408;
extern f32 D_8024840C;
extern f32 D_80248410;
extern f32 D_80248414;
extern f32 D_80248418;
extern u8 D_80247C58[];
extern u8 D_80247C94[];
extern u8 D_80246978[];
extern u8 D_802470B0[];

void func_80243018(func_80241024_Struct *arg0, s32 arg1) {
    s32 t;
    f32 a;

    t = arg0->unk3C++;
    func_8011AAF4(D_80247C58, 0x4F0, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
    G(0x1E8) = G(0x1E8) + D_802483D8;
    G(0x1EC) = G(0x1EC) + D_802483E0;
    G(0x1F0) = G(0x1F0) + D_802483E8;
    G(0x1F4) = G(0x1F4) + D_802483F0;
    G(0x1F8) = G(0x1F8) + D_802483F8;
    G(0x1FC) = G(0x1FC) + D_80248400;
    G(0x1EC) = (!(t % 2) ? 0.5 : -0.5) + G(0x1EC);
    if (t >= 0x2D) {
        a = D_80248408;
        G(0x1E8) = D_8024840C;
        G(0x1EC) = a;
        G(0x1F0) = D_80248410;
        G(0x1F4) = a;
        G(0x1F8) = D_80248414;
        G(0x1FC) = D_80248418;
        func_8011AAF4(D_80247C94, 0x506, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
        func_8015115C(D_80248804, D_80246978);
        func_800179B0(D_802470B0);
        arg0->unk3C = 0;
        func_800058DC(arg0, (void (*)(void))func_802432D4);
    }
}
