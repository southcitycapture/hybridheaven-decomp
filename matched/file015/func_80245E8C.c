#include "common.h"
extern u8 D_801BBBF0[];
typedef struct func_80245588_StructG {
    u8 pad[0x1E8];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
} func_80245588_StructG;
#define G ((func_80245588_StructG *)D_801BBBF0)
extern void gobjSetMidProc(void *, s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_80133980(s32);
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad3E[2]; f32 f40; } func_80245E8C_Struct;
struct func_80246020_Struct_A { u8 pad[0x3C]; u16 unk3C; u8 pad2[2]; f32 unk40; f32 unk44; };
struct func_80246020_Struct_S { u8 pad[0x4]; f32 unk4; };
struct func_80246020_Struct_P { u8 pad[0x30]; struct func_80246020_Struct_S *unk30; };
struct func_80246020_Struct_B { u8 pad[0xC]; struct func_80246020_Struct_P *unkC; struct func_80246020_Struct_P *unk10; };
void func_80246020(struct func_80246020_Struct_A *arg0, struct func_80246020_Struct_B *arg1);

typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[0xE]; } func_80245E8C_Msg;
extern s32 func_801C2F0C(u16, void *);
extern f32 D_80258B38;
extern f32 D_80258B3C;
extern f32 D_80258B40;
extern f32 D_80258B44;
extern f32 D_80258B48;
extern f32 D_80258B4C;
extern const u8 D_80258940[];

void func_80245E8C(func_80245E8C_Struct *arg0, s32 arg1) {
    u16 t;
    func_80245E8C_Msg m;

    t = arg0->h3C;
    arg0->h3C = t + 1;
    if (t == 0x1E) {
        func_80133980(0x73);
        m.a = 0x1100;
        m.b = 0x01680041;
        m.c = 1.0f;
        m.d = 0xA;
        func_801C2F0C(5, &m);
    }
    if (t >= 0x5A && func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        G->f1E8 = -330.0f;
        G->f1EC = D_80258B38;
        G->f1F0 = D_80258B3C;
        G->f1F4 = D_80258B40;
        G->f1F8 = D_80258B44;
        G->f1FC = D_80258B48;
        func_8011AAF4(D_80258940, 0x337, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
        arg0->h3C = 0;
        arg0->f40 = D_80258B4C;
        gobjSetMidProc(arg0, func_80246020);
    }
}
