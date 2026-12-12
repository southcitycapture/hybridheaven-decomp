#include "common.h"
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
s32 battleRobotExplodeSpawnParticle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17);


extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern u8 D_80389818;
extern void (*D_803897C0)(void *);
extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt();
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
extern void dobjSetRGBA2(void *, u8, u8, s32, s32);
typedef struct battleRobotFragmentMain_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} battleRobotFragmentMain_Struct2;
typedef struct battleRobotFragmentMain_Struct1 {
    u8 pad0[0x2C];
    battleRobotFragmentMain_Struct2 *unk2C;
} battleRobotFragmentMain_Struct1;
typedef struct battleRobotFragmentMain_Struct0 {
    u8 pad0[0x24];
    battleRobotFragmentMain_Struct1 *unk24;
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
} battleRobotFragmentMain_Struct0;
void battleRobotFragmentMain(battleRobotFragmentMain_Struct0 *arg0, s32 arg1)
{
  u8 a;
  f32 x;
  f32 y;
  f32 z;
  f64 k;
  s32 maxAlpha;
  arg0->unk44 = arg0->unk44 - (((f32) arg0->unk3E) / 25.0);
  if ((arg0->unk44 + arg0->unk24->unk2C->unk8) < ((battleRobotFragmentMain_Struct2 *)D_8038CFB4->unk2C)->unk8)
  {
    arg0->unk90 = (randInt(0x300) - arg0->unk90) + 0x100;
    arg0->unk98 = arg0->unk98 * (0.8);
    arg0->unk44 = arg0->unk98;
  }
  arg0->unk24->unk2C->unk4 += arg0->unk40;
  arg0->unk24->unk2C->unk8 += arg0->unk44;
  arg0->unk24->unk2C->unkC += arg0->unk48;
  arg0->unk90 -= 8;
  if (arg0->unk90 < 0)
  {
    arg0->unk90 = 0;
  }
  arg0->unk24->unk2C->unk10 += arg0->unk90;
  arg0->unk24->unk2C->unk12 += arg0->unk90;
  arg0->unk24->unk2C->unk14 += arg0->unk90;
  if (arg0->unk3C <= arg0->unk94)
  {
    maxAlpha = 0xFF;
    a = (maxAlpha * (arg0->unk94 - arg0->unk3C)) / arg0->unk94;
    dobjSetRGBA((s32) arg0->unk24, (u8) (a * (0.7)), 0, 0, 0xFF);
    dobjSetRGBA2((s32) arg0->unk24, a, a, a & 0xFF, 0xFF);
  }
  k = (0.6);
  x = arg0->unk40 * k;
  arg0->unk3C--;
  y = arg0->unk44 * (0.2);
  z = arg0->unk48 * k;
  if (arg0->unk92 == (arg0->unk3C % 8))
  {
    if (randInt(5) == 0)
    {
      battleRobotExplodeSpawnParticle(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, x, y, z, 1.0f, 0xC0, 0, 0, 0, 0, 0, 0x50, -1, (0.10000000149011612f), 0x13, 0);
    }
    else
    {
      fxSpawnParticle(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0xB0, -4, (0.10000000149011612f), 0, 0);
    }
  }
  if (arg0->unk3C == 0)
  {
    D_80129FB8(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xA5, 0, 0xFF, 0, 0, 0xB0, -2, (0.11999999731779099f), 0, 0);
    D_80389818++;
    gobjDestroy(arg0);
  }
}
