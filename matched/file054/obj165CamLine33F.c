#include "context.h"

struct obj165CamLine33F_Struct { u8 pad[0x90]; u8 unk90; };
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_80151790(s32);
extern s32 func_8015115C(void *, void *);
extern u8 D_8024681C[];
extern u8 D_802468B8[];
extern u8 D_802468C4[];
extern u8 D_80246B98[];
extern u8 D_8024758C[];
extern f32 D_80248170;
extern f32 D_80248174;
extern f32 D_80248178;
extern f32 D_8024817C;
extern f32 D_80248180;
extern u8 obj165CamLine359[];

extern const f32 D_80248170__load_obj165CamLine33F;
extern const f32 D_80248174__load_obj165CamLine33F;
extern const f32 D_80248178__load_obj165CamLine33F;
extern const f32 D_8024817C__load_obj165CamLine33F;
extern const f32 D_80248180__load_obj165CamLine33F;
void obj165CamLine33F(struct obj165CamLine33F_Struct *arg0, s32 arg1) {
    if (func_80151790(D_80248804) == 0) {
        arg0->unk90 = 1;
        func_8015115C(D_80248804, D_802468C4);
    }
    if ((func_800178E8() != 0) && (arg0->unk90 != 0)) {
        func_8011AAF4(D_8024758C, 0x33F, arg0, 0, 1, 0.0f, D_80248170__load_obj165CamLine33F, D_80248174__load_obj165CamLine33F, 28.0f, 0.0f, D_80248178__load_obj165CamLine33F, D_8024817C__load_obj165CamLine33F, D_80248180__load_obj165CamLine33F, 0.0f, 35.0f, -1, -1);
        func_800179B0(D_80246B98);
        func_8015122C(D_80248804, D_802468B8, 5);
        func_8015122C(D_80248800, D_8024681C, 0x14);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine359);
    }
}
