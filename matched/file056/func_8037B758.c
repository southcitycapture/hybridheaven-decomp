#include "common.h"
typedef struct func_8037BAEC_StructBBBF0 {
    u8 pad[0xEF0];
    u16 unkEF0;
} func_8037BAEC_StructBBBF0;
extern func_8037BAEC_StructBBBF0 D_801BBBF0;
extern s8 D_8038A93C;
void gobjSetMidProc(void *, void *);
s32 func_80010550(s32, s32, s32);
void func_80020744(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_8037B86C();


typedef struct func_8037B758_StructV { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } func_8037B758_StructV;
typedef struct func_8037B758_StructW { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; } func_8037B758_StructW;
typedef struct func_8037B758_StructP { u8 pad[0x2C]; func_8037B758_StructV *unk2C; } func_8037B758_StructP;
typedef struct func_8037B758_StructQ { u8 pad[0x2C]; func_8037B758_StructW *unk2C; } func_8037B758_StructQ;
typedef struct func_8037B758_StructG { u8 pad[4]; u16 unk4; u8 pad2[0xDA]; func_8037B758_StructP *unkE0; u8 pad3[4]; func_8037B758_StructQ *unkE8; } func_8037B758_StructG;
typedef struct func_8037B758_Struct { u8 pad[0x40]; f32 x; f32 y; f32 z; u8 pad2[0x10]; s32 unk5C; } func_8037B758_Struct;

#define FUNC_8037B758_G ((func_8037B758_StructG *)&D_801BBBF0)

extern const u8 D_803896A0[];

void func_8037B758(func_8037B758_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->unk5C;
    func_80010550(arg1, t, arg1);
    if (FUNC_8037B758_G->unk4 != 0x38) {
        func_8011AAF4(D_803896A0, 0x381, arg0, 0, 1, 10.0f, FUNC_8037B758_G->unkE8->unk2C->unk30, FUNC_8037B758_G->unkE8->unk2C->unk34, FUNC_8037B758_G->unkE8->unk2C->unk38, 10.0f, arg0->x + FUNC_8037B758_G->unkE0->unk2C->unk4, arg0->y + FUNC_8037B758_G->unkE0->unk2C->unk8, arg0->z + FUNC_8037B758_G->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
    }
    D_8038A93C = 0;
    func_80020744(0xA);
    gobjSetMidProc(arg0, func_8037B86C);
}
