#include "common.h"
struct func_801F3B6C_N { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x20]; f32 unk30; f32 unk34; f32 unk38; };
struct func_801F3B6C_M { u8 pad0[0x2C]; struct func_801F3B6C_N *unk2C; };
struct func_801F3B6C_S { u8 pad[0x1A]; u16 unk1A; };
struct func_801F3B6C_A { u8 pad0[0x24]; struct func_801F3B6C_M *unk24; u8 pad1[0x34]; struct func_801F3B6C_S *unk5C; };
struct func_801F3FFC_Arg {
    u8 pad0[0x24];
    struct func_801F3FFC_Node *unk24;
};
struct func_801F5230_StructArg {
    u8 pad0[0x5C];
    struct func_801F5230_StructB *unk5C;
    u8 pad1[0xAF - 0x60];
    u8 unkAF;
};
extern void (*D_80216D10[])(void *, s32);
#include "common.h"

struct func_801F3FFC_Node {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x1C];
    struct func_801F3FFC_Node *unk2C;
};
struct func_801F3FFC_Arg;
struct func_801F3B6C_A;
struct func_801F5230_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_801F5230_StructArg;
typedef struct func_801F42E4_Struct func_801F42E4_Struct;
typedef struct func_801F4514_Struct func_801F4514_Struct;
typedef struct func_801F55EC_Struct func_801F55EC_Struct;
typedef struct func_801F63E0_Struct3 { s32 w0; s32 w1; s32 w2; } func_801F63E0_Struct3;

extern struct func_801F3FFC_Node *D_801BBCD0;
extern func_801F63E0_Struct3 D_8021AFE8;
extern func_801F63E0_Struct3 D_8021AFF8;
extern s32 func_801C3B3C();
s32 func_801F3FFC(struct func_801F3FFC_Arg *arg0, f32 arg1);
extern s8 func_801F53E8(void *);
void func_801F5230(struct func_801F5230_StructArg *arg0);
void gobjSetMidProc(void *, s32);
extern void func_801F70E0();
s32 func_801F55EC(func_801F55EC_Struct *arg0);
s32 func_801F4514(func_801F4514_Struct *arg0, f32 arg1);
extern void func_801F3B6C();
extern s32 D_8012CE9C(s32, s32, func_801F63E0_Struct3, s32);
extern void D_801F474C(void *, s32, f32, f32);
void func_801F42E4(func_801F42E4_Struct *arg0, u16 arg1);
extern s32 func_80010550();

typedef struct func_801F6A3C_Struct {
    u8 pad0[0x5C];
    struct func_801F5230_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0x10];
    u8 unkAE;
    u8 unkAF;
} func_801F6A3C_Struct;
typedef struct func_801F6A3C_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} func_801F6A3C_StructPos;

void func_801F6A3C(func_801F6A3C_Struct *arg0, s32 arg1) {
    struct func_801F5230_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (func_801F3FFC((void *)arg0, (f32)(u32)arg0->unkAE) != 0) {
            arg0->unkAF = func_801F53E8((void *)arg0);
            func_801F5230((void *)arg0);
            gobjSetMidProc(arg0, (s32)func_801F70E0);
            return;
        }
    }
    if (func_801F55EC((void *)arg0) != 0) {
        if (func_801F4514((void *)arg0, (f32)(u32)arg0->unk9C) != 0) {
            if (arg0->unk9D == 0) {
                sp2C->unk78 = 1;
                func_801F3B6C((struct func_801F3B6C_A *)arg0);
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 10) == 0) {
                D_801F474C(arg0, (s16)(arg0->unk90 * 3), ((func_801F6A3C_StructPos *)D_801BBCD0->unk2C)->unk4, ((func_801F6A3C_StructPos *)D_801BBCD0->unk2C)->unkC);
                arg0->unk9D = 1;
                goto end;
            }
        } else {
            if (arg0->unk9D == 1U) {
                sp2C->unk78 = 1;
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 10) == 0) {
                func_801F42E4((func_801F42E4_Struct *)arg0, arg0->unk9A);
                D_801F474C(arg0, arg0->unk90, (f32)arg0->unk94, (f32)arg0->unk96);
                arg0->unk9D = 0;
end:
                func_80010550(arg1, sp2C);
            }
        }
    }
}
