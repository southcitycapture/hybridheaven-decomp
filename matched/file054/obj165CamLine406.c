#include "context.h"

extern u8 D_802477A8[];
extern u8 D_802477E4[];
extern u8 D_80246840[];
extern f32 D_80248224;
extern f32 D_80248228;
extern f32 D_8024822C;
extern f32 D_80248230;
extern f32 D_80248234;
extern f32 D_80248238;
extern f32 D_8024823C;
extern f32 D_80248240;
extern f32 D_80248244;
extern f32 D_80248248;
extern f32 D_8024824C;
extern f32 D_80248250;
extern u8 obj165CamLine41E[];
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

extern const f32 D_80248224__load_obj165CamLine406;
extern const f32 D_80248228__load_obj165CamLine406;
extern const f32 D_8024822C__load_obj165CamLine406;
extern const f32 D_80248230__load_obj165CamLine406;
extern const f32 D_80248234__load_obj165CamLine406;
extern const f32 D_80248238__load_obj165CamLine406;
extern const f32 D_8024823C__load_obj165CamLine406;
extern const f32 D_80248240__load_obj165CamLine406;
extern const f32 D_80248244__load_obj165CamLine406;
extern const f32 D_80248248__load_obj165CamLine406;
extern const f32 D_8024824C__load_obj165CamLine406;
extern const f32 D_80248250__load_obj165CamLine406;
void obj165CamLine406(void *arg0, s32 arg1) {
    if (D_8011AAF4(D_802477A8, 0x406, arg0, 0, 2, D_80248224__load_obj165CamLine406, 0.0f, D_80248228__load_obj165CamLine406, D_8024822C__load_obj165CamLine406, 4294967296.0f, 0.5f, D_80248230__load_obj165CamLine406, D_80248234__load_obj165CamLine406, D_80248238__load_obj165CamLine406, D_8024823C__load_obj165CamLine406, -1, -1) == 0) {
        D_8011AAF4(D_802477E4, 0x40B, arg0, 0, 1, 0.0f, D_80248240__load_obj165CamLine406, D_80248244__load_obj165CamLine406, -22.5f, 0.0f, (D_80248248__load_obj165CamLine406), D_8024824C__load_obj165CamLine406, (D_80248250__load_obj165CamLine406), 0.0f, 35.0f, -1, -1);
        motionModelPlay(D_80248800, D_80246840);
        gobjSetMidProc(arg0, (void (*)(void))obj165CamLine41E);
    }
}
