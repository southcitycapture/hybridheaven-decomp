#include "context.h"

struct obj165CamLine5C4_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    u8 unk90;
    u8 pad91[0xF];
    f32 unkA0;
};
struct obj165CamLine5C4_Arg1 {
    u8 pad[0x14];
    u8 *unk14;
};
extern s32 motionModelBlend(s32, void *, s32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_80246870[];
extern u8 D_80247D84[];
extern f64 D_802484F0;
extern f64 D_802484F8;
extern f64 D_80248500;
extern f64 D_80248508;
extern f64 D_80248510;
extern f64 D_80248518;
extern f64 D_80248520;
extern f32 D_80248528;
extern f32 D_8024852C;
extern f32 D_80248530;
extern f32 D_80248534;
extern f32 D_80248538;
extern void obj165CamLine60E();
#define F80243A8C(o) (*(f32 *) ((u8 *) &gGameWork + (o)))

void obj165CamLine5C4(struct obj165CamLine5C4_Struct *arg0, struct obj165CamLine5C4_Arg1 *arg1) {
    s32 sp5C;

    sp5C = arg0->unk3C++;
    if (motionModelIsBusy(D_80248800) == 0) {
        arg0->unk90 = 1;
        motionModelBlend(D_80248800, D_80246870, 10);
    }
    D_8011AAF4(D_80247D84, 0x5C4, arg0, 0, 1, 0.0f, F80243A8C(0x1E8), F80243A8C(0x1EC), F80243A8C(0x1F0), 0.0f, F80243A8C(0x1F4), F80243A8C(0x1F8), F80243A8C(0x1FC), 0.0f, 40.0f, 0, (s32) arg0->unkA0);
    F80243A8C(0x1E8) = F80243A8C(0x1E8) + (-0.225);
    F80243A8C(0x1EC) = F80243A8C(0x1EC) + 0.06500000000000002;
    F80243A8C(0x1F0) = F80243A8C(0x1F0) + (-0.7174999999999997);
    F80243A8C(0x1F4) = F80243A8C(0x1F4) + (-0.0125);
    F80243A8C(0x1F8) = F80243A8C(0x1F8) + (-0.09250000000000003);
    F80243A8C(0x1FC) = F80243A8C(0x1FC) + (-0.45500000000000007);
    arg0->unkA0 = arg0->unkA0 + (-14.794999999999998);
    if (sp5C >= 0x28) {
        F80243A8C(0x1E8) = (-3.79999995f);
        F80243A8C(0x1EC) = 2.0f;
        F80243A8C(0x1F0) = (-147.800003f);
        F80243A8C(0x1F4) = (-2.29999995f);
        F80243A8C(0x1F8) = 6.30000019f;
        F80243A8C(0x1FC) = (-135.600006f);
        motionModelPlay(D_80248800, D_80246870);
        arg1->unk14[0x22] = 0;
        arg0->unk3C = 0;
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj165CamLine60E);
    }
}
