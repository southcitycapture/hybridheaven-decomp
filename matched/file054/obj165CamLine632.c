#include "context.h"
typedef struct { u8 pad[0x3C]; u16 unk3C; u8 pad3E[0x56]; f32 unk94; } obj165CamLine632_Struct;
extern u8 D_80247DFC[];
extern f64 D_80248588, D_80248590, D_80248598, D_802485A0, D_802485A8, D_802485B0, D_802485B8;
extern f32 D_802485C0, D_802485C4, D_802485C8, D_802485CC, D_802485D0, D_802485D4;
struct obj165CamLine678_Arg0;
struct obj165CamLine678_Arg1;
void obj165CamLine678(struct obj165CamLine678_Arg0 *arg0, struct obj165CamLine678_Arg1 *arg1);
#define F80244014(o) (*(f32 *) ((u8 *) &gGameWork + (o)))
void obj165CamLine632(obj165CamLine632_Struct *arg0, s32 arg1) {
    s32 v;
    f64 k;
    v = arg0->unk3C++;
    camera_changeEX(D_80247DFC, 0x632, arg0, 0, 1, 0.0f, F80244014(0x1E8), F80244014(0x1EC), F80244014(0x1F0), 0.0f, F80244014(0x1F4), F80244014(0x1F8), F80244014(0x1FC), 0.0f, 35.0f, -1, -1);
    F80244014(0x1E8) = F80244014(0x1E8) + (-0.060000000000000026);
    F80244014(0x1EC) = F80244014(0x1EC) + (-0.006666666666666665);
    F80244014(0x1F0) = F80244014(0x1F0);
    F80244014(0x1F4) = F80244014(0x1F4) + 0.07;
    F80244014(0x1F8) = F80244014(0x1F8) + (-0.02666666666666666);
    F80244014(0x1FC) = F80244014(0x1FC) + 0.05333333333333409;
    if (!(v % 2)) {
        k = 0.05;
    } else {
        k = (-0.05);
    }
    F80244014(0x1EC) = F80244014(0x1EC) + k;
    if (v >= 0x1E) {
        F80244014(0x1E8) = 77.0999985f;
        F80244014(0x1EC) = 1.70000005f;
        F80244014(0x1F0) = (-79.4000015f);
        F80244014(0x1F4) = 4.19999981f;
        F80244014(0x1F8) = 55.7999992f;
        F80244014(0x1FC) = (-44.9000015f);
        arg0->unk3C = 0;
        arg0->unk94 = 0.0f;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine678);
    }
}
