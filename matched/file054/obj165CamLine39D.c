#include "context.h"
extern void gobjSetMidProc(void *, void (*)(void));

struct obj165CamLine39D_Struct {
    u8 pad[0x90];
    u8 unk90;
};
extern s32 func_800178E8(void);
extern void func_800179B0(void *);
extern s32 func_8015122C(void *, void *, u16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801512CC(void *, f32, f32, f32);
extern void obj165CamLine3B4();
extern u8 D_802476B8[];
extern u8 D_80246E10[];
extern u8 D_802468F4[];
extern s32 D_80248804;
extern f32 D_802481D8;
extern f32 D_802481DC;
extern f32 D_802481E0;
extern f32 D_802481E4;

extern const f32 D_802481D8__load_obj165CamLine39D;
extern const f32 D_802481DC__load_obj165CamLine39D;
extern const f32 D_802481E0__load_obj165CamLine39D;
extern const f32 D_802481E4__load_obj165CamLine39D;
void obj165CamLine39D(void *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_8011AAF4(D_802476B8, 0x39D, arg0, 0, 1, 0.0f, (D_802481D8__load_obj165CamLine39D), 7.5f, D_802481DC__load_obj165CamLine39D, 0.0f, 0.5f, D_802481E0__load_obj165CamLine39D, D_802481E4__load_obj165CamLine39D, 0.0f, 35.0f, -1, -1);
        func_800179B0(D_80246E10);
        func_8015122C(D_80248804, D_802468F4, 5);
        func_801512CC(D_80248804, 1.0f, 0.0f, 17.0f);
        ((struct obj165CamLine39D_Struct *) arg0)->unk90 = 0;
        gobjSetMidProc(arg0, obj165CamLine3B4);
    }
}
