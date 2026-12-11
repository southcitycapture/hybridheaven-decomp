#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleBlinkLightInit_StructCopy {
    s32 words[10];
} battleBlinkLightInit_StructCopy;
extern battleBlinkLightInit_StructCopy D_8038CBC0;
extern battleBlinkLightInit_StructCopy D_8038CBE8;
void gobjSetMidProc(void *arg0, void *arg1);


typedef struct battleBlinkLightMain_StructArg {
    u8 pad0[0xC];
    s32 unkC;
} battleBlinkLightMain_StructArg;

typedef struct battleBlinkLightMain_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleBlinkLightMain_StructGlobal;

typedef struct battleBlinkLightMain_StructFlags {
    u8 pad0[0x30];
    struct {
        u32 pad : 25;
        u32 f40 : 1;
        u32 f20 : 1;
        u32 rest : 5;
    } unk30;
    u8 pad1[0x32E - 0x34];
    u16 unk32E;
    u16 unk330;
} battleBlinkLightMain_StructFlags;

typedef struct battleBlinkLightMain_StructT {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} battleBlinkLightMain_StructT;

typedef struct battleBlinkLightMain_StructCol {
    u8 a;
    u8 b;
    u8 c;
} battleBlinkLightMain_StructCol;
extern void battleBlinkLightEnd();
u8 func_801CD500(u8, u8, f32);

#define ABS_(x) (((x) < 0) ? -(x) : (x))
#define G_ ((battleBlinkLightMain_StructGlobal *) D_801BBBF0)

void battleBlinkLightMain(battleBlinkLightMain_StructArg *arg0, s32 arg1) {
    battleBlinkLightMain_StructFlags *var_v1;
    battleBlinkLightMain_StructT *var_t0;
    s32 var_a3;
    battleBlinkLightMain_StructCol col;
    u16 var_a0;
    f32 sp1C;

    if (arg0->unkC == G_->unkDC) {
        var_v1 = (battleBlinkLightMain_StructFlags *) D_801BC03C;
    } else {
        var_v1 = (battleBlinkLightMain_StructFlags *) D_801BC3D8;
    }
    if (arg0->unkC == G_->unkDC) {
        var_t0 = (battleBlinkLightMain_StructT *) &D_8038CBC0;
    } else {
        var_t0 = (battleBlinkLightMain_StructT *) &D_8038CBE8;
    }
    if (G_->unk1031 == 5) {
        if (var_v1->unk32E != 0) {
            if (var_v1->unk30.f40) {
                var_v1->unk32E = var_v1->unk32E - 1;
                if (var_v1->unk32E == 0) {
                    var_v1->unk30.f40 = 0;
                }
            }
        }
        if (var_v1->unk330 != 0) {
            if (var_v1->unk30.f20) {
                var_v1->unk330 = var_v1->unk330 - 1;
                if (var_v1->unk330 == 0) {
                    var_v1->unk30.f20 = 0;
                }
            }
        }
        if (var_v1->unk30.f40) {
            if (var_v1->unk30.f20) {
                col.a = 0xFF;
            } else {
                col.a = 0x60;
            }
        } else if (var_v1->unk30.f20) {
            col.a = 0;
        } else {
            gobjSetMidProc(arg0, (void *) battleBlinkLightEnd);
            return;
        }
        if (var_v1->unk32E != 0) {
            var_a0 = (s32) var_v1->unk32E;
        } else {
            var_a0 = var_v1->unk330;
        }
        var_a3 = ABS_((s32) var_a0 % 21 - 10);
        sp1C = (f32) ((f64) var_a3 / 10.0);
        col.b = func_801CD500(0x80, 0xFF, sp1C);
        col.a = func_801CD500(0x80, col.a, sp1C);
        col.c = func_801CD500(0x80, 0, sp1C);
        var_t0->unk0 = var_t0->unk4 = col.b;
        var_t0->unk1 = var_t0->unk5 = col.a;
        var_t0->unk2 = var_t0->unk6 = col.c;
    }
}
