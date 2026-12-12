#include "context.h"

extern f64 D_802483A0;
extern f64 D_802483A8;
extern f64 D_802483B0;
extern f64 D_802483B8;
extern f64 D_802483C0;
extern f64 D_802483C8;
extern f32 D_802483D0;
extern f32 D_802483D4;
extern u8 D_80246984[];
extern u8 D_80247BE0[];
extern u8 D_80247C1C[];
extern void sndPlay(s32);
extern u8 obj165CamLine4F0[];

#define G(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
struct obj165CamLine4C9Shake_Struct { u8 pad[0x3C]; u16 unk3C; };

void obj165CamLine4C9Shake(struct obj165CamLine4C9Shake_Struct *arg0, s32 arg1) {
    s32 v;
    f64 d;

    v = arg0->unk3C++;
    if (v >= 6) {
        if (v == 6) {
            motionModelPlay(D_80248804, D_80246984);
            sndPlay(0x19A);
        }
        if (!(v % 2)) {
            d = 0.5;
        } else {
            d = -0.5;
        }
        G(0x1EC) = G(0x1EC) + d;
    }
    camera_changeEX(D_80247BE0, 0x4C9, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
    G(0x1E8) = G(0x1E8) + (-0.02500000000000001);
    G(0x1EC) = G(0x1EC) + 0.044444444444444446;
    G(0x1F0) = G(0x1F0) + (-0.052777777777777764);
    G(0x1F4) = G(0x1F4) + (-0.011111111111111115);
    G(0x1F8) = G(0x1F8) + 0.0027777777777778173;
    G(0x1FC) = G(0x1FC) + 0.008333333333333352;
    if (v >= 0x24) {
        G(0x1E8) = -14.0f;
        G(0x1EC) = 8.0f;
        G(0x1F0) = -15.0f;
        G(0x1F4) = (-0.600000024f);
        G(0x1F8) = 16.7999992f;
        G(0x1FC) = -32.5f;
        camera_changeEX(D_80247C1C, 0x4DD, arg0, 0, 1, 0.0f, G(0x1E8), G(0x1EC), G(0x1F0), 0.0f, G(0x1F4), G(0x1F8), G(0x1FC), 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void)) obj165CamLine4F0);
    }
}
