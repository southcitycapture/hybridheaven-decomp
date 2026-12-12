#include "common.h"
extern u8 gGameWork[];
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
extern void gobjSetMidProc(void *, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void evtFlagSet(s32);
extern void humanoidSetNodesMotion();
typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;
typedef struct obj064Actor30CamLine5B0_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj064Actor30CamLine5B0_Struct;
typedef struct obj064Actor30CamLine5B0_StructB { u8 pad[0x22]; u8 unk22; } obj064Actor30CamLine5B0_StructB;
void obj064Actor30CamLine5B0(obj064Actor30CamLine5B0_Struct *arg0, obj064Actor30CamLine5B0_StructB **arg1);
struct obj064Actor30Effects_Struct {
    u8 pad[0x92];
    u16 unk92;
};
void obj064Actor30Effects(struct obj064Actor30Effects_Struct *arg0);

typedef struct obj064Actor30CamLine575_StructA {
    u8 pad[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj064Actor30CamLine575_StructA;

typedef struct obj064Actor30CamLine575_StructB {
    u8 pad[0x2C];
    obj064Actor30CamLine575_StructA *unk2C;
} obj064Actor30CamLine575_StructB;

typedef struct obj064Actor30CamLine575_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj064Actor30CamLine575_Struct;

extern obj064Actor30Place_Vec D_80254B3C;
extern const u8 D_80259D7C[];
extern const u8 D_80259DBC[];
extern f32 D_8025A11C;
extern f32 D_8025A120;
extern f32 D_8025A124;
extern f32 D_8025A128;
extern f32 D_8025A12C;
extern f32 D_8025A130;
extern f32 D_8025A134;
extern f32 D_8025A138;
extern f32 D_8025A13C;

void obj064Actor30CamLine575(obj064Actor30CamLine575_Struct *arg0, obj064Actor30CamLine575_StructB **arg1) {
    s32 v = arg0->unk90;

    arg0->unk90++;
    if (v == 0) {
        (*arg1)->unk2C->unk4 = (-192.699997f);
        (*arg1)->unk2C->unkC = 450.399994f;
    }
    if (v == 20) {
        evtFlagSet(0x77);
    }
    if (v >= 30) {
        obj064Actor30Effects((struct obj064Actor30Effects_Struct *)arg0);
    }
    if (v == 50) {
        GF(0) = (-176.100006f);
        GF(1) = (-129.300003f);
        GF(2) = 454.0f;
        GF(3) = (-194.300003f);
        GF(4) = (-99.0999985f);
        GF(5) = 449.899994f;
        camera_changeEX(D_80259D7C, 0x575, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
    }
    if (v == 100) {
        GF(0) = (-180.600006f);
        GF(1) = -116.0f;
        GF(2) = 450.0f;
        GF(3) = (-197.300003f);
        GF(4) = -111.5f;
        GF(5) = 450.0f;
        camera_changeEX(D_80259DBC, 0x582, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        humanoidSetNodesMotion(arg1, D_80254B3C, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30CamLine5B0);
    }
}
