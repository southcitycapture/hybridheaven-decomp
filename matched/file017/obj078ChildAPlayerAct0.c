#include "common.h"
extern s32 D_8025DE24;
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 randInt(s32);
extern s32 func_801518D4(u8, u8, s32);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj078ChildAEffects_A0 {
    u8 pad0[0x40]; f32 unk40; f32 unk44; f32 unk48;
    u8 pad4C[0x92 - 0x4C]; u16 unk92; u8 pad94[4];
    f32 unk98; f32 unk9C; f32 unkA0;
} obj078ChildAEffects_A0;
typedef struct func_80251820_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} func_80251820_Ctx;
typedef struct func_80251820_Node { u8 pad0[0x22]; u8 unk22; } func_80251820_Node;
void obj078ChildAPlayerAct5B(func_80251820_Ctx *arg0, func_80251820_Node **arg1);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj077PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj077PlayerAct1_StructInner;
typedef struct obj077PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj077PlayerAct1_StructInner *inner;
} obj077PlayerAct1_StructOuter;
extern obj077PlayerAct1_StructOuter *D_801BBCD0;
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_80129FB8(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
typedef struct obj078ChildAPlayerAct0_In {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj078ChildAPlayerAct0_In;
typedef struct obj078ChildAPlayerAct0_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj078ChildAPlayerAct0_In *unk30;
} obj078ChildAPlayerAct0_Node;

typedef struct obj078ChildAPlayerAct0_Cmd { s16 a; s32 b; f32 c; s16 d; s32 e; s32 f; s32 g; } obj078ChildAPlayerAct0_Cmd;
extern void D_80005700(s32);
void obj078ChildAPlayerAct0(obj078ChildAEffects_A0 *arg0, s32 arg1) {
    obj077PlayerAct1_StructInner *temp_v1;
    obj078ChildAPlayerAct0_Cmd sp78;
    s32 sp74;

    sp74 = arg0->unk92++;
    if (sp74 == 2) {
        (*(obj078ChildAPlayerAct0_Node **)arg1)->unk22 = 1;
        D_80005700(D_8025DE24);
    }
    (*(obj078ChildAPlayerAct0_Node **)arg1)->unk30->unk4 = arg0->unk98;
    (*(obj078ChildAPlayerAct0_Node **)arg1)->unk30->unk8 = arg0->unk9C;
    (*(obj078ChildAPlayerAct0_Node **)arg1)->unk30->unkC = arg0->unkA0;
    func_80129FB8((f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk9C + 3.0), (f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unkA0), 0.0f, (0.4f), 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0xA0, -2, (f32) (((f64) randInt(0x64) / (1e+03)) + (0.07)), 3, 0);
    arg0->unk98 = arg0->unk98 + arg0->unk40;
    arg0->unk9C = arg0->unk9C + arg0->unk44;
    arg0->unkA0 = arg0->unkA0 + arg0->unk48;
    if (sp74 == 0xE) {
        func_801C2F0C(0, NULL);
    } else if (sp74 == 0xF) {
        sp78.a = 0x1000;
        sp78.b = 0x04100031;
        sp78.d = 1;
        sp78.c = 3.0f;
        func_801C2F0C(5, &sp78);
    }
    if (func_801C3D20(arg0->unk98, arg0->unkA0, 5.0f) != 0) {
        D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10navidemo.c", 0x562, arg0, 0, 1, 0.0f, -55.0f, 20.0f, -8.0f, 0.0f, -85.0f, 10.0f, 8.0f, 0.0f, 55.0f, -1, -1);
        fxPoolSpawn((temp_v1 = D_801BBCD0->inner)->x, temp_v1->y + 10.0f, temp_v1->z, 0.0f, 0.0f, 0.0f, 7);
        arg0->unk92 = 0;
        (*(obj078ChildAPlayerAct0_Node **)arg1)->unk22 = 0;
        sndPlay(0x191);
        func_801518D4(0, 5, 9);
        gobjSetMidProc(arg0, obj078ChildAPlayerAct5B);
    }
}
