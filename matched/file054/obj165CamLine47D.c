#include "common.h"
extern void gobjSetMidProc(void *, void (*)(void));
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern u8 D_80247A78[];
extern u8 D_80247AB4[];
extern f32 D_80248328__load_obj165CamLine47D;
extern f32 D_8024832C__load_obj165CamLine47D;
extern f32 D_80248330__load_obj165CamLine47D;
extern f32 D_80248334__load_obj165CamLine47D;
extern f32 D_80248338__load_obj165CamLine47D;
extern f32 D_8024833C__load_obj165CamLine47D;
extern f32 D_80248340__load_obj165CamLine47D;
extern f32 D_80248344__load_obj165CamLine47D;
extern f32 D_80248348__load_obj165CamLine47D;
extern void obj165CamLine48F(void *, s32);

void obj165CamLine47D(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_80247A78, 0x47D, arg0, 0, 2, (0.11194444447755814f), -4.0f, 5.5f, (-49.099998474121094f), 4294967296.0f, (0.30000001192092896f), (21.600000381469727f), (11.699999809265137f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80247AB4, 0x482, arg0, 0, 1, 0.0f, (-7.800000190734863f), 14.0f, (3.4000000953674316f), 0.0f, (3.9000000953674316f), 16.5f, (7.900000095367432f), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj165CamLine48F);
    }
}
