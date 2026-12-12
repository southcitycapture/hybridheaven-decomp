#include "context.h"

extern u8 D_80247F64[];
extern u8 D_80247244[];
extern f32 D_80248704;
extern f32 D_80248708;
extern f32 D_8024870C;
extern f32 D_80248710;
extern f32 D_80248714;

void obj165CamLine799(obj165CamLine6DC_Obj *arg0, s32 arg1);
typedef struct obj165CamLine77C_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
} obj165CamLine77C_Struct;

void obj165CamLine77C(obj165CamLine77C_Struct *arg0, s32 arg1) {
    s32 sp5C;
    f64 d;

    sp5C = arg0->unk3C++;
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0->unk90 = 1;
        motionModelBlendThenPlay(D_80248804, D_802468C4, 0x14);
    }
    camera_changeEX(D_80247F64, 0x77C, arg0, 0, 1, 0.0f, FF(0x1E8), FF(0x1EC), FF(0x1F0), 0.0f, FF(0x1F4), FF(0x1F8), FF(0x1FC), 0.0f, 25.5f, -1, -1);
    if (!(sp5C % 2)) {
        d = 0.5;
    } else {
        d = -0.5;
    }
    FF(0x1EC) = FF(0x1EC) + d;
    if ((msgIsDone() != 0) && (arg0->unk90 != 0)) {
        FF(0x1E8) = 11.5f;
        FF(0x1EC) = 11.8999996f;
        FF(0x1F0) = (-130.100006f);
        FF(0x1F4) = 5.30000019f;
        FF(0x1F8) = 17.6000004f;
        FF(0x1FC) = (-140.699997f);
        msgStart(D_80247244);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine799);
    }
}
