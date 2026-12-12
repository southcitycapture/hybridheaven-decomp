#include "context.h"
extern u8 D_80246900[];
extern u8 D_8024690C[];
extern u8 D_80246E60[];
extern u8 D_802476F4[];
extern f32 D_802481E8;
extern f32 D_802481EC;
extern f32 D_802481F0;
extern f32 D_802481F4;
extern f32 D_802481F8;
extern f32 D_802481FC;
extern void obj165CamLine3D5();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern const f32 D_802481E8__load_obj165CamLine3B4;
extern const f32 D_802481EC__load_obj165CamLine3B4;
extern const f32 D_802481F0__load_obj165CamLine3B4;
extern const f32 D_802481F4__load_obj165CamLine3B4;
extern const f32 D_802481F8__load_obj165CamLine3B4;
extern const f32 D_802481FC__load_obj165CamLine3B4;
void obj165CamLine3B4(u8 *arg0, void *arg1) {
    if (motionModelIsBusy(D_80248804) == 0) {
        arg0[0x90] = 1;
        motionModelPlay(D_80248804, D_80246900);
    }
    if ((D_8011AAF4(D_802476F4, 0x3B4, arg0, 0, 2, D_802481E8__load_obj165CamLine3B4, (D_802481EC__load_obj165CamLine3B4), D_802481F0__load_obj165CamLine3B4, D_802481F4__load_obj165CamLine3B4, 4294967296.0f, 0.5f, D_802481F8__load_obj165CamLine3B4, D_802481FC__load_obj165CamLine3B4, 0.0f, 35.0f, -1, -1) == 0) && (msgIsDone() != 0) && (arg0[0x90] != 0)) {
        gobjCollectDobjs((void *)D_80248804);
        humanoidSetHandModels(D_80248804, arg1, 2);
        gobjCollectDobjs(arg0);
        msgStart(D_80246E60);
        motionModelBlendThenPlay(D_80248804, D_8024690C, 5);
        arg0[0x90] = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine3D5);
    }
}
