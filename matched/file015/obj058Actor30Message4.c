#include "context.h"

extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 obj058Actor30CamLine3C4[];
extern const u8 D_80258490[];
extern u8 D_80252244[];
extern f32 D_80258604;
extern f32 D_80258608;
extern f32 D_8025860C;
extern f32 D_80258610;

typedef struct obj058Actor30Message4_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message4_Struct;

typedef struct obj058Actor30Message4_StructG {
    u8 pad0[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj058Actor30Message4_StructG;

void obj058Actor30Message4(obj058Actor30Message4_Struct *arg0, s32 arg1) {
    obj058Actor30Message4_StructG *g;
    s32 t = arg0->unk5C;

    if (func_80010550(arg1, t, arg1) != 0) {
        if (func_800178E8() != 0) {
            g = (obj058Actor30Message4_StructG *)&D_801BBBF0;
            g->unk1E8 = (-56.0999985f);
            g->unk1EC = 16.6000004f;
            g->unk1F0 = 301.299988f;
            g->unk1F4 = -61.5f;
            g->unk1F8 = 16.5f;
            g->unk1FC = 312.700012f;
            func_8011AAF4(D_80258490, 0x3AD, arg0, 0, 1, 0.0f, g->unk1E8, g->unk1EC, g->unk1F0, 0.0f, g->unk1F4, g->unk1F8, g->unk1FC, 0.0f, 35.0f, -1, -1);
            func_800179B0(D_80252244);
            gobjSetMidProc(arg0, obj058Actor30CamLine3C4);
        }
    }
}
