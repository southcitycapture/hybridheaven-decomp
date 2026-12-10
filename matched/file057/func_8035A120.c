#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct func_8035A070_StructCopy {
    s32 words[10];
} func_8035A070_StructCopy;
extern func_8035A070_StructCopy D_8038CBC0;
extern func_8035A070_StructCopy D_8038CBE8;
void gobjSetMidProc(void *arg0, void *arg1);


typedef struct func_8035A120_StructArg {
    u8 pad0[0xC];
    s32 unkC;
} func_8035A120_StructArg;

typedef struct func_8035A120_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8035A120_StructGlobal;

typedef struct func_8035A120_StructFlags {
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
} func_8035A120_StructFlags;

typedef struct func_8035A120_StructT {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 pad0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} func_8035A120_StructT;

typedef struct func_8035A120_StructCol {
    u8 a;
    u8 b;
    u8 c;
} func_8035A120_StructCol;
extern void func_8035A310();
u8 func_801CD500(u8, u8, f32);

#define ABS_(x) (((x) < 0) ? -(x) : (x))
#define G_ ((func_8035A120_StructGlobal *) D_801BBBF0)

void func_8035A120(func_8035A120_StructArg *arg0, s32 arg1) {
    func_8035A120_StructFlags *var_v1;
    func_8035A120_StructT *var_t0;
    s32 var_a3;
    func_8035A120_StructCol col;
    u16 var_a0;
    f32 sp1C;

    if (arg0->unkC == G_->unkDC) {
        var_v1 = (func_8035A120_StructFlags *) D_801BC03C;
    } else {
        var_v1 = (func_8035A120_StructFlags *) D_801BC3D8;
    }
    if (arg0->unkC == G_->unkDC) {
        var_t0 = (func_8035A120_StructT *) &D_8038CBC0;
    } else {
        var_t0 = (func_8035A120_StructT *) &D_8038CBE8;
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
            gobjSetMidProc(arg0, (void *) func_8035A310);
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
