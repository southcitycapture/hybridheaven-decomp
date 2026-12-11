#include "common.h"

extern u8 D_801E14B4[];
extern u8 D_801E14C8[];
extern void gobjSetMidProc(void *arg0, void *arg1);
typedef struct shadowInit_C { u8 p0[0x22]; u8 u22; } shadowInit_C;
typedef struct shadowInit_D { u8 p0[0x68]; f32 u68; f32 u6C; f32 u70; u8 p74[0x3C]; f32 uB0; f32 uB4; f32 uB8; f32 uBC; f32 uC0; f32 uC4; } shadowInit_D;
typedef struct shadowInit_B { u8 p0[0x24]; shadowInit_C *u24; u8 p28[0x34]; shadowInit_D *u5C; } shadowInit_B;
typedef struct shadowInit_A { u8 p0[0xC]; shadowInit_B *uC; u8 p10[0x80]; f32 u90; u8 p94[0xC]; f32 uA0; f32 uA4; } shadowInit_A;
typedef struct shadowInit_F { u8 p0[4]; f32 u4; f32 u8; f32 uC; u8 p10[8]; f32 u18; f32 u1C; f32 u20; s32 u24; s32 u28; s16 u2C; s32 u30; u8 p34[0x14]; u8 u48; u8 u49; u8 u4A; u8 u4B; } shadowInit_F;
typedef struct shadowInit_E { u8 p0[0x22]; u8 u22; u8 p23[0xD]; shadowInit_F *u30; } shadowInit_E;
extern void *dobjCreate();
void dobjSetPriority(shadowInit_E *, s32);
extern u8 shadowMain[];
extern void gobjDestroy(void *);
extern s32 gobjCollectDobjs(void *);
void shadowInit(shadowInit_A *arg0, shadowInit_E **arg1) {
    shadowInit_D *d = arg0->uC->u5C;
    f32 t;
    f32 k;
    u8 a;
    shadowInit_F *v;

    if (dobjCreate(arg0, D_801E14B4, arg1, d) == 0) {
        gobjDestroy(arg0);
        return;
    }
    gobjCollectDobjs(arg0);
    k = 0.00999999978f;
    (*arg1)->u30->u2C = 0xE0;
    (*arg1)->u30->u4B = 0xC0;
    (*arg1)->u30->u4A = 0;
    v = (*arg1)->u30;
    a = v->u4A;
    v->u49 = a;
    (*arg1)->u30->u48 = a;
    (*arg1)->u30->u18 = k;
    (*arg1)->u30->u1C = k;
    (*arg1)->u30->u20 = k;
    (*arg1)->u30->u4 = 0.0f;
    (*arg1)->u30->u8 = 0.0f;
    (*arg1)->u30->uC = 0.0f;
    (*arg1)->u30->u24 = 0x100;
    (*arg1)->u30->u30 = (s32)D_801E14C8 | 0x40000000;
    if (arg0->uC->u24->u22 == 0) {
        (*arg1)->u22 = 0;
    } else {
        (*arg1)->u22 = 1;
    }
    arg0->u90 = -0.25f;
    dobjSetPriority(*arg1, 0x80000A00);
    if (arg0->uC->u24->u22 == 0) {
        arg0->uA0 = (d->uB0 - d->uBC) / 4.5;
        arg0->uA4 = (d->uB8 - d->uC4) / 4.5;
    } else {
        arg0->uA0 = 2.0 * d->u68 * 0.3061224489795918;
        t = arg0->uA0;
        arg0->uA4 = (d->u6C + d->u70) * 0.5217391304347826;
        if (t < arg0->uA4) {
            arg0->uA4 = t;
        }
    }
    gobjSetMidProc(arg0, (s32)shadowMain);
}
