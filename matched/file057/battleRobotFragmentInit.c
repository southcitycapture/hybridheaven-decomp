#include "common.h"
extern u8 D_80389880[];
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
extern void gobjSetMidProc(void *, s32);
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
extern void (*D_803897C0)(void *);
void battleRobotFragmentMain(battleRobotFragmentMain_Struct0 *arg0, s32 arg1);


typedef struct battleRobotFragmentInit_S { u8 pad0[0x24]; battleRobotFragmentInit_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } battleRobotFragmentInit_S;

void battleRobotFragmentInit(battleRobotFragmentInit_S *arg0, s32 arg1)
{
  u8 c;
  f32 f;
  f64 k;
  s32 r;

  arg0->unk3E = 1;
  r = randInt(0x50);
  k = 0.1;
  f = (f32) ((((f64) ((f32) r)) * 0.01) + 1.0);
  arg0->unk98 = f;
  arg0->unk44 = f;
  arg0->unk24->unk2C->unk30 = ((u32) D_80389880) | 0x40000000;
  arg0->unk40 = (f32) (((f64) (arg0->unk24->unk2C->unk4 - D_8038CFB4->unk2C->unk4)) * k);
  arg0->unk48 = (f32) (((f64) (arg0->unk24->unk2C->unkC - D_8038CFB4->unk2C->unkC)) * k);
  arg0->unk90 = randInt(0x300) + 0x100;
  arg0->unk3C = randInt(0x3C) + 0x1E;
  arg0->unk94 = (f32) (((f64) ((f32) arg0->unk3C)) * 0.3);
  arg0->unk92 = randInt(8);
  c = randInt(0x3C) + 0x8C;
  dobjSetRGBA((s32) arg0->unk24, 0, 0, 0, 0xFF);
  dobjSetRGBA2((s32) arg0->unk24, c, c, c & 0xFF, 0xFF);
  gobjSetMidProc(arg0, battleRobotFragmentMain);
}
