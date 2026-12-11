#include "context.h"

typedef struct obj165CamLine6DC_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj165CamLine6DC_Inner;

typedef struct obj165CamLine6DC_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj165CamLine6DC_Inner *unk30;
} obj165CamLine6DC_Node;

typedef struct obj165CamLine6DC_Args {
    u8 pad0[0xC];
    obj165CamLine6DC_Node *unkC;
    obj165CamLine6DC_Node *unk10;
} obj165CamLine6DC_Args;

typedef struct obj165CamLine6DC_Obj {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    u8 unk90;
    u8 pad91[0x7];
    f32 unk98;
    f32 unk9C;
} obj165CamLine6DC_Obj;

void obj165SpriteLoopSpawn(f32 arg0, f32 arg1, f32 arg2, f32 arg3);
extern s32 func_80130264(void);
extern void humanoidSetHandModels(s32, void *, s32);
extern void obj165CamLine72A();
extern u8 D_80246888[];
extern u8 D_802468C4[];
extern u8 D_80247EB0[];
extern f64 D_80248670;
extern f64 D_80248678;
extern f64 D_80248680;
extern f64 D_80248688;
extern f64 D_80248690;
extern f64 D_80248698;
extern f64 D_802486A0;
extern f32 D_802486A8;
extern f32 D_802486AC;
extern f32 D_802486B0;
extern f32 D_802486B4;
extern f32 D_802486B8;

#define F(o) (*(f32 *) ((u8 *) &D_801BBBF0 + (o)))

void obj165CamLine6DC(obj165CamLine6DC_Obj *arg0, obj165CamLine6DC_Args *arg1) {
    s32 cnt;
    f64 d;
    extern s32 func_800178E8();

    cnt = arg0->unk3C;
    arg0->unk3C++;
    if (arg0->unk3C > 0x1000) {
        arg0->unk3C -= 0x100;
    }
    if (func_80151790(D_80248800) == 0) {
        arg0->unk90 = 1;
        func_8015115C(D_80248800, D_80246888);
    }
    func_8011AAF4(D_80247EB0, 0x6DC, arg0, 0, 1, 0.0f, F(0x1E8), F(0x1EC), F(0x1F0), 0.0f, F(0x1F4), F(0x1F8), F(0x1FC), 0.0f, 35.0f, -1, -1);
    if (cnt < 0x1E) {
        F(0x1E8) = F(0x1E8) + (-0.2133333333333333);
        F(0x1EC) = (f64) F(0x1EC);
        F(0x1F0) = F(0x1F0) + 0.11999999999999982;
        F(0x1F4) = F(0x1F4) + (-0.06333333333333334);
        F(0x1F8) = F(0x1F8) + 0.003333333333333381;
        F(0x1FC) = F(0x1FC) + 0.05;
    }
    if (!(cnt % 2)) {
        d = 0.05;
    } else {
        d = (-0.05);
    }
    F(0x1EC) = F(0x1EC) + d;
    if (func_800178E8(cnt) != 0 && arg0->unk90 != 0) {
        F(0x1E8) = 4.0f;
        F(0x1EC) = (-6.5999999f);
        F(0x1F0) = (-61.4000015f);
        F(0x1F4) = (-1.60000002f);
        F(0x1F8) = 23.7999992f;
        F(0x1FC) = 48.2000008f;
        func_801512CC(D_80248804, -5.0f, 0.0f, 53.0f);
        func_8015115C(D_80248804, D_802468C4);
        if (func_80130264() == 0) {
            obj165SpriteLoopSpawn(3.0f, 19.0f, 85.0f, 0.4f);
            obj165SpriteLoopSpawn(-18.0f, 21.0f, 86.0f, 0.4f);
            obj165SpriteLoopSpawn(1.0f, 31.0f, 88.0f, 0.4f);
            obj165SpriteLoopSpawn(23.0f, 23.0f, 89.0f, 0.4f);
            obj165SpriteLoopSpawn(-10.0f, 46.0f, 90.0f, 0.4f);
        }
        obj165SpriteLoopSpawn(-7.0f, 5.5f, 47.0f, 0.1f);
        obj165SpriteLoopSpawn(-1.0f, -1.5f, 11.0f, 0.1f);
        obj165SpriteLoopSpawn(-7.0f, 0.5f, 8.0f, 0.1f);
        obj165SpriteLoopSpawn(2.0f, -1.5f, 5.0f, 0.1f);
        obj165SpriteLoopSpawn(18.0f, 2.5f, 5.0f, 0.1f);
        obj165SpriteLoopSpawn(-19.0f, 0.5f, 4.0f, 0.2f);
        obj165SpriteLoopSpawn(20.0f, -1.5f, 2.0f, 0.1f);
        obj165SpriteLoopSpawn(12.0f, -0.5f, 2.0f, 0.1f);
        obj165SpriteLoopSpawn(-6.0f, -4.5f, -12.0f, 0.1f);
        obj165SpriteLoopSpawn(7.0f, -3.5f, -14.0f, 0.1f);
        arg1->unkC->unk22 = 1;
        arg1->unkC->unk30->unk4 = 47.0f;
        arg1->unkC->unk30->unk8 = 5.0f;
        arg1->unkC->unk30->unkC = 75.0f;
        arg1->unkC->unk30->unk10 = 0;
        arg1->unkC->unk30->unk12 = 0;
        arg1->unkC->unk30->unk14 = 0x1CE3;
        arg1->unk10->unk22 = 1;
        arg1->unk10->unk30->unk4 = 99.0f;
        arg1->unk10->unk30->unk8 = 31.0f;
        arg1->unk10->unk30->unkC = 41.0f;
        arg1->unk10->unk30->unk10 = 0;
        arg1->unk10->unk30->unk12 = 0;
        arg1->unk10->unk30->unk14 = 0x182;
        gobjCollectDobjs((void *) D_80248804);
        humanoidSetHandModels(D_80248804, arg1, 0);
        gobjCollectDobjs(arg0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj165CamLine72A);
    }
}
