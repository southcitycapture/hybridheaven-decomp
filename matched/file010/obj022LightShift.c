#include "common.h"

f32 mathCosTbl13(s16);
extern void (*gObj022KindSetupProcs[])(void *, s32);
extern void lightSetAmbient(s32, s32, s32, s32);
extern void lightSetColor(s32, s32, s32, s32);
extern void lightSetDir(s32, s32, s32, s32);
extern s32 encounterBannerShow();

typedef struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightShift_Struct;

void obj022LightShift(obj022LightShift_Struct *arg0, s32 arg1) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    u8 sp2C;
    s8 sp2B;
    s32 deg;
    f32 f;

    deg = 150;
    f = mathCosTbl13(arg0->unk90);
    sp2F = (u32) (((f + 1.0f) * 0.5 * 230.0) + 20.0);
    if (arg0->unk90 < (s16) (deg / 0.0439453125)) {
        if (arg0->unk90 < 0) {
            arg0->unk90 += 0x240;
        } else {
            arg0->unk90 += 0x60;
        }
    }
    sp2E = (u32) (((mathCosTbl13(arg0->unk92) + 1.0f) * 0.5 * 230.0) + 20.0);
    sp2D = (u32) (((mathCosTbl13(arg0->unk94) + 1.0f) * 0.5 * 200.0) + 50.0);
    sp2C = (u32) ((mathCosTbl13(arg0->unk96) + 1.0f) * 0.5 * 80.0);
    deg = 70;
    sp2B = (u32) ((mathCosTbl13(arg0->unk98) + 1.0f) * 0.5 * 150.0);
    if ((s16) (deg / 0.0439453125) < arg0->unk90) {
        if (arg0->unk98 < 0) {
            arg0->unk98 += 0x60;
        }
    }
    arg0->unk9A -= 5;
    if (arg0->unk9A < -0x6E) {
        arg0->unk9A = -0x6E;
    }
    lightSetAmbient(0, sp2F, sp2E, sp2D);
    lightSetColor(0, sp2C, *(u8 *) &sp2B, 0);
    lightSetDir(0, ((s8 *) &arg0->unk9A)[1], -0x64, -0x43);
    if (arg0->unk98 >= -0x7FF) {
        encounterBannerShow();
        arg0->unk3C = 2;
    }
}
