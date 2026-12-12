#include "common.h"
extern s32 D_801EA73C;
extern s32 D_801EA740;
struct demo20Cut0Task3Thread3Act2_StructInner {
    u8 pad[0x22];
    u8 flag;
};
struct demo20Cut0Task3Thread3Act2_StructOuter {
    u8 pad[0x8];
    u8 *unk8;
    struct demo20Cut0Task3Thread3Act2_StructInner *unkC;
};
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
void *demoGetTask(s32 arg0);
extern void demoLightSetAmbient(s32, s32, s32);
extern void demoLightSetColor(s32, s32, s32, s32);
extern void demoLightSetDir(s32, s32, s32, s32);


typedef struct demo20Dobj1AlphaAmbientPulse_StructC { u8 pad[0x4B]; u8 unk4B; } demo20Dobj1AlphaAmbientPulse_StructC;
typedef struct demo20Dobj1AlphaAmbientPulse_StructB { u8 pad[0x30]; demo20Dobj1AlphaAmbientPulse_StructC *unk30; } demo20Dobj1AlphaAmbientPulse_StructB;
typedef struct demo20Dobj1AlphaAmbientPulse_StructA { u8 pad[4]; demo20Dobj1AlphaAmbientPulse_StructB *unk4; } demo20Dobj1AlphaAmbientPulse_StructA;
typedef struct demo20Dobj1AlphaAmbientPulse_StructR { u8 pad[0xC]; s32 unkC; } demo20Dobj1AlphaAmbientPulse_StructR;

s32 demo20Dobj1AlphaAmbientPulse() {
    f32 t;
    s32 v;
    s32 a1;
    u32 opacity;
    u32 red;
    u32 blue;

    if (D_801EA73C != 0) {
        v = D_801EA740;
    } else {
        v = 0x3B - D_801EA740;
    }
    t = (f32)v / 60.0f;
    opacity = (u32)(255.0f * t);
    ((demo20Dobj1AlphaAmbientPulse_StructA *)gDemoMeshDobjs)->unk4->unk30->unk4B = opacity;
    if (((demo20Dobj1AlphaAmbientPulse_StructR *)demoGetTask(0))->unkC > 0) {
        a1 = (u32)(215.0f * t + 40.0f) & 0xFF;
        red = (u32)(87.0f * t + 40.0f) & 0xFF;
        blue = a1 & 0xFF;
        demoLightSetAmbient(red, a1, blue);
        demoLightSetDir(0, -0x40, -0x40, 0xF);
        demoLightSetColor(0, 0x50, 0x46, 0x5A);
        demoLightSetDir(1, 0x40, 0x40, 0xF);
        demoLightSetColor(1, 0x50, 0x46, 0x5A);
    }
    D_801EA740++;
    if (D_801EA740 >= 0x3C) {
        if (D_801EA73C != 0) {
            D_801EA73C = 0;
        } else {
            D_801EA73C = 1;
        }
    }
    D_801EA740 %= 60;
}
