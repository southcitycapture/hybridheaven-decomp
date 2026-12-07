#include "common.h"
extern u8 D_80389880[];
typedef struct func_80380B30_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } func_80380B30_SB;
typedef struct func_80380B30_SA { u8 pad[0x2C]; func_80380B30_SB *unk2C; } func_80380B30_SA;
extern struct func_80380B30_SA *D_8038CFB4;
extern void func_800058DC(void *, s32);
extern s32 func_8012C6B4();
extern void func_80147250(void *, s32, s32, s32, s32);
extern void func_801472C0(void *, u8, u8, s32, s32);
typedef struct func_80380CD8_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} func_80380CD8_Struct2;
typedef struct func_80380CD8_Struct1 {
    u8 pad0[0x2C];
    func_80380CD8_Struct2 *unk2C;
} func_80380CD8_Struct1;
typedef struct func_80380CD8_Struct0 {
    u8 pad0[0x24];
    func_80380CD8_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} func_80380CD8_Struct0;
extern void (*D_803897C0)(void *);
void func_80380CD8(func_80380CD8_Struct0 *arg0, s32 arg1);


typedef struct func_80380B30_S { u8 pad0[0x24]; func_80380B30_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } func_80380B30_S;

void func_80380B30(func_80380B30_S *arg0, s32 arg1)
{
  u8 c;
  f32 f;
  f64 k;
  s32 r;

  arg0->unk3E = 1;
  r = func_8012C6B4(0x50);
  k = 0.1;
  f = (f32) ((((f64) ((f32) r)) * 0.01) + 1.0);
  arg0->unk98 = f;
  arg0->unk44 = f;
  arg0->unk24->unk2C->unk30 = ((u32) D_80389880) | 0x40000000;
  arg0->unk40 = (f32) (((f64) (arg0->unk24->unk2C->unk4 - D_8038CFB4->unk2C->unk4)) * k);
  arg0->unk48 = (f32) (((f64) (arg0->unk24->unk2C->unkC - D_8038CFB4->unk2C->unkC)) * k);
  arg0->unk90 = func_8012C6B4(0x300) + 0x100;
  arg0->unk3C = func_8012C6B4(0x3C) + 0x1E;
  arg0->unk94 = (f32) (((f64) ((f32) arg0->unk3C)) * 0.3);
  arg0->unk92 = func_8012C6B4(8);
  c = func_8012C6B4(0x3C) + 0x8C;
  func_80147250((s32) arg0->unk24, 0, 0, 0, 0xFF);
  func_801472C0((s32) arg0->unk24, c, c, c & 0xFF, 0xFF);
  func_800058DC(arg0, func_80380CD8);
}
