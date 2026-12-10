#include "common.h"
typedef struct func_801F63E0_Struct3 { s32 w0; s32 w1; s32 w2; } func_801F63E0_Struct3;
extern s32 D_8012CE9C(s32, s32, func_801F63E0_Struct3, s32);
extern s32 D_8013A334(f32 *, s32, void *, s32);
struct func_801F7928_B { u8 pad0[0x30]; f32 f30; f32 f34; f32 f38; f32 f3c; f32 f40; f32 f44; };
struct func_801F7928_A { u8 pad0[0x2C]; struct func_801F7928_B *unk2C; };
extern struct func_801F7928_A *D_801BBCD8;
typedef struct func_801F4AA0_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_801F4AA0_Struct;
extern func_801F4AA0_Struct D_80216EE8;
extern f32 D_8021B028;
extern f32 D_8021B02C;
extern f32 D_8021B030;
void gobjSetMidProc(void *, s32);                    /* extern */
extern s32 func_80010550();
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void mathRotVecEuler(s32, u16, s32, f32 *, f32 *, f32 *);
typedef struct func_801F5F5C_Inner {
    u8 pad0[0x14];
    s32 unk14;
} func_801F5F5C_Inner;
typedef struct func_801F5F5C_Struct {
    u8 pad0[0x38];
    func_801F5F5C_Inner *unk38;
    u8 pad1[0xAF - 0x3C];
    u8 unkAF;
} func_801F5F5C_Struct;
void func_801F5F5C(func_801F5F5C_Struct *arg0, s32 arg1);


struct func_801F8C50_Arg { u8 pad0[0x3C]; u16 unk3C; u8 pad1[0x1E]; s32 unk5C; };
extern u8 D_80218A84[];
extern f64 D_80218D10;
extern void plVecScale(void *, f32);
extern s32 func_801FA2E0();

void func_801F8C50(struct func_801F8C50_Arg *arg0, s32 arg1) {
    s32 sp7C;
    f32 sp70[3];
    f32 x;
    f32 y;
    f32 z;
    s32 hit;

    sp7C = arg0->unk5C;
    D_8013A334(sp70, arg1, (void *)sp7C, 6);
    (&D_8021B028)[0] = D_801BBCD8->unk2C->f30 - sp70[0];
    (&D_8021B028)[1] = D_801BBCD8->unk2C->f34 - sp70[1];
    (&D_8021B028)[2] = D_801BBCD8->unk2C->f38 - sp70[2];
    plVecScale(&D_8021B028, 1.01f);
    mathRotVecEuler(0, 0x50, 0, &D_8021B028, &D_8021B02C, &D_8021B030);
    x = sp70[0];
    y = sp70[1];
    z = sp70[2];
    (&D_8021B028)[0] = x + (&D_8021B028)[0];
    (&D_8021B028)[1] = ((f64)y + 0.2) + (f64)(&D_8021B028)[1];
    (&D_8021B028)[2] = z + (&D_8021B028)[2];
    func_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/wanderer.c", 0x820, arg0, 0, 1, 3.0f, (&D_8021B028)[0], (&D_8021B028)[1], (&D_8021B028)[2], 3.0f, x, y, z, 0.0f, 35.0f, -1, -1);
    hit = D_8012CE9C(arg1, sp7C, *(func_801F63E0_Struct3 *)&D_80216EE8, 10);
    if (hit == 0) {
        func_80010550(arg1, sp7C);
        func_801FA2E0();
        if (arg0->unk3C-- == 0) {
            gobjSetMidProc(arg0, (s32)func_801F5F5C);
        }
    }
}
