#include "context.h"
extern u8 D_80247F28[];
extern u8 D_80247208[];
extern u8 D_802468DC[];
extern f32 D_802486EC;
extern f32 D_802486F0;
extern f32 D_802486F4;
extern f32 D_802486F8;
extern f32 D_802486FC;
extern f32 D_80248700;
extern void obj165CamLine77C();

void obj165CamLine757(obj165CamLine6DC_Obj *arg0, s32 arg1) {
    s32 sp5C;
    f64 k;

    sp5C = arg0->unk3C++;
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelBlendThenPlay(D_80248804, D_802468C4, 0x14);
    }
    camera_changeEX(D_80247F28, 0x757, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 25.5f, -1, -1);
    if (!(sp5C % 2)) {
        k = 0.5;
    } else {
        k = -0.5;
    }
    F(0x1EC) = F(0x1EC) + k;
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        F(0x1E8) = (-3.79999995f);
        F(0x1EC) = 14.1000004f;
        F(0x1F0) = 41.2000008f;
        F(0x1F4) = (-3.9000001f);
        F(0x1F8) = 16.2000008f;
        F(0x1FC) = 50.0999985f;
        msgStart(D_80247208);
        motionModelPlay(D_80248804, D_802468DC);
        arg0->unk90 = 0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165CamLine77C);
    }
}
