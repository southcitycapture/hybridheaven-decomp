#include "common.h"
extern void (*D_80216D10[])(void *, s32);
#include "common.h"

struct func_801F5230_StructB {
    u8 pad0[0x78];
    s16 unk78;
};
struct func_801F6820_Struct {
    u8 pad0[0x5C];
    struct func_801F5230_StructB *unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
    u8 pad92[2];
    s16 unk94;
    s16 unk96;
    u16 unk98;
    u16 unk9A;
    u8 unk9C;
    u8 unk9D;
    u8 pad9E[0xAE - 0x9E];
    u8 unkAE;
    u8 unkAF;
};
typedef struct func_801F63E0_Struct3 { s32 w0; s32 w1; s32 w2; } func_801F63E0_Struct3;
typedef struct func_801F3F70_StructPos {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801F3F70_StructPos;
struct func_801F3FFC_Node {
    u8 pad0[0x2C];
    struct func_801F3FFC_Node *unk2C;
};
extern struct func_801F3FFC_Node *D_801BBCD0;
extern func_801F63E0_Struct3 D_8021AFF8;
extern func_801F63E0_Struct3 D_8021AFE8;
extern s32 func_801C3B3C();
extern s32 func_801F3FFC(void *, f32);
extern s32 func_801F53E8();
extern void func_801F5230();
extern void gobjSetMidProc(void *, s32);
extern void func_801F70E0();
extern s32 func_801F55EC();
extern s32 func_801F442C(void *, f32);
extern void func_801F3B6C();
extern s32 D_8012CE9C(s32, s32, func_801F63E0_Struct3, s32);
extern void D_801F474C(void *, s32, f32, f32);
extern void func_801F42E4();
extern s32 func_80010550();

void func_801F6820(struct func_801F6820_Struct *arg0, s32 arg1) {
    struct func_801F5230_StructB *sp2C;

    sp2C = arg0->unk5C;
    if (func_801C3B3C() == 0) {
        if (func_801F3FFC(arg0, arg0->unkAE) != 0) {
            arg0->unkAF = func_801F53E8((s32)arg0);
            func_801F5230(arg0);
            gobjSetMidProc(arg0, (s32)func_801F70E0);
            return;
        }
    }
    if (func_801F55EC(arg0) != 0) {
        if (func_801F442C(arg0, arg0->unk9C) != 0) {
            if (arg0->unk9D == 0) {
                sp2C->unk78 = 1;
                func_801F3B6C(arg0);
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFF8, 0xA) != 0) {
                return;
            }
            D_801F474C(arg0, (s16)(arg0->unk90 * 3), ((func_801F3F70_StructPos *)D_801BBCD0->unk2C)->unk4, ((func_801F3F70_StructPos *)D_801BBCD0->unk2C)->unkC);
            arg0->unk9D = 1;
        } else {
            if (arg0->unk9D == 1U) {
                sp2C->unk78 = 1;
            }
            if (D_8012CE9C(arg1, (s32)sp2C, D_8021AFE8, 0xA) != 0) {
                return;
            }
            func_801F42E4(arg0, arg0->unk9A);
            D_801F474C(arg0, arg0->unk90, arg0->unk94, arg0->unk96);
            arg0->unk9D = 0;
        }
        func_80010550(arg1, sp2C);
    }
}
