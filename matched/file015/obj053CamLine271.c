#include "context.h"

extern u8 D_80258800[], D_80258840[];
extern f32 D_80258AC8, D_80258ACC, D_80258AD0, D_80258AD4, D_80258AD8, D_80258ADC, D_80258AE0;
extern f32 D_80258AE4, D_80258AE8, D_80258AEC, D_80258AF0, D_80258AF4, D_80258AF8, D_80258AFC, D_80258B00;
void obj053Delay(void *arg0, s32 arg1);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct { u8 pad[4]; f32 f4; u8 pad8[4]; f32 fC; u8 pad10[2]; s16 s12; } obj053CamLine271_StructB;
typedef struct { u8 pad[0x2C]; obj053CamLine271_StructB *p; } obj053CamLine271_StructA;

extern const f32 D_80258AC8__load_obj053CamLine271;
extern const f32 D_80258ACC__load_obj053CamLine271;
extern const f32 D_80258AD0__load_obj053CamLine271;
extern const f32 D_80258AD4__load_obj053CamLine271;
extern const f32 D_80258AD8__load_obj053CamLine271;
extern const f32 D_80258ADC__load_obj053CamLine271;
extern const f32 D_80258AE0__load_obj053CamLine271;
extern const f32 D_80258AE4__load_obj053CamLine271;
extern const f32 D_80258AE8__load_obj053CamLine271;
extern const f32 D_80258AEC__load_obj053CamLine271;
extern const f32 D_80258AF0__load_obj053CamLine271;
extern const f32 D_80258AF4__load_obj053CamLine271;
extern const f32 D_80258AF8__load_obj053CamLine271;
extern const f32 D_80258AFC__load_obj053CamLine271;
extern const f32 D_80258B00__load_obj053CamLine271;
void obj053CamLine271(obj053CamLine218_StructA *arg0, s32 arg1) {
    s32 v = *(u16 *)&arg0->h3C;
    (*(u16 *)&arg0->h3C)++;
    if (v == 0) {
        ((obj053CamLine271_StructA *)*(void **)((u8 *)&D_801BBBF0 + 0xE0))->p->f4 = (D_80258AC8__load_obj053CamLine271);
        ((obj053CamLine271_StructA *)*(void **)((u8 *)&D_801BBBF0 + 0xE0))->p->fC = D_80258ACC__load_obj053CamLine271;
        ((obj053CamLine271_StructA *)*(void **)((u8 *)&D_801BBBF0 + 0xE0))->p->s12 = 0x1000;
    }
    if (v == 0x32) {
        D_801BBBF0.f1E8 = (D_80258AD0__load_obj053CamLine271);
        D_801BBBF0.f1EC = (D_80258AD4__load_obj053CamLine271);
        D_801BBBF0.f1F0 = D_80258AD8__load_obj053CamLine271;
        D_801BBBF0.f1F4 = -278.0f;
        D_801BBBF0.f1F8 = (D_80258ADC__load_obj053CamLine271);
        D_801BBBF0.f1FC = D_80258AE0__load_obj053CamLine271;
        func_8011AAF4(D_80258800, 0x271, arg0, 0, 1, 0.0f, D_801BBBF0.f1E8, D_801BBBF0.f1EC, D_801BBBF0.f1F0, 0.0f, D_801BBBF0.f1F4, D_801BBBF0.f1F8, D_801BBBF0.f1FC, 0.0f, 35.0f, -1, -1);
        sndPlay(0x1B5);
        func_800208C4(0x7C);
        func_80133980(0x77);
    }
    if (v >= 0x6E && D_8011AAF4(D_80258840, 0x27D, arg0, 0, 2, D_80258AE4__load_obj053CamLine271, (D_80258AE8__load_obj053CamLine271), (D_80258AEC__load_obj053CamLine271), D_80258AF0__load_obj053CamLine271, D_80258AF4__load_obj053CamLine271, (D_80258AF8__load_obj053CamLine271), (D_80258AFC__load_obj053CamLine271), D_80258B00__load_obj053CamLine271, 0.0f, 35.0f, -1, -1) == 0) {
        arg0->h3C = 0;
        gobjSetMidProc(arg0, obj053Delay);
    }
}
