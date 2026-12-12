#include "common.h"
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern s32 dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
typedef struct demo18Sprite733AInit_StructD {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} demo18Sprite733AInit_StructD;
typedef struct demo18Sprite733AInit_StructE {
    u8 pad[0x2C];
    demo18Sprite733AInit_StructD *unk2C;
} demo18Sprite733AInit_StructE;


typedef struct demo26Sprite1137Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    s32 unk28;
    s16 unk2C;
    u8 pad2E[0x2];
    s32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} demo26Sprite1137Init_StructB;
typedef struct demo26Sprite1137Init_StructA {
    u8 pad[0x30];
    demo26Sprite1137Init_StructB *unk30;
} demo26Sprite1137Init_StructA;
typedef struct demo26Sprite1137Init_Struct {
    demo26Sprite1137Init_StructA *unk0;
} demo26Sprite1137Init_Struct;
typedef struct demo26Sprite1137Init_StructP {
    u8 pad[0x90];
    f32 unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA8;
} demo26Sprite1137Init_StructP;
typedef struct demo26Sprite1137Init_StructDisplacement {
    f32 y;
    f32 z;
    f32 x;
} demo26Sprite1137Init_StructDisplacement;
extern s32 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern demo18Sprite733AInit_StructE *D_801BBCD8;
extern u8 gDemoBillboard16Dl[];
extern u8 D_801DA9B0[];
extern void demo26Sprite1137Main();

void demo26Sprite1137Init(demo26Sprite1137Init_StructP *arg0, demo26Sprite1137Init_Struct *arg1)
{
  s16 yaw;
  demo26Sprite1137Init_StructDisplacement displacement;
  dobjCreate((s32) arg0, D_801DA9B0);
  gobjCollectDobjs((s32) arg0);
  arg1->unk0->unk30->unk30 = 0;
  arg1->unk0->unk30->unk28 = (s32) gDemoBillboard16Dl;
  *((s16 *) arg1->unk0->unk30) = 0;
  arg1->unk0->unk30->unk2C = 0;
  kindGetSegAddr(arg0, &arg1->unk0->unk30->unk40, 0x471, 0);
  arg1->unk0->unk30->unk4 = arg0->unk90;
  arg1->unk0->unk30->unk8 = arg0->unk94;
  arg1->unk0->unk30->unkC = arg0->unk98;
  arg1->unk0->unk30->unk18 = arg0->unk9C;
  arg1->unk0->unk30->unk1C = arg0->unkA0;
  arg1->unk0->unk30->unk20 = arg0->unkA4;
  displacement.x = D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30;
  displacement.z = D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38;
  yaw = mathAtan2Tbl13(displacement.x, displacement.z);
  arg1->unk0->unk30->unk12 = (yaw + 0x1000) & 0x1FFF;
  arg1->unk0->unk30->unk10 = mathAtan2Tbl13((displacement.y = D_801BBCD8->unk2C->unk40 - D_801BBCD8->unk2C->unk34), func_8002FC20((displacement.x * displacement.x) + (displacement.z * displacement.z))) & 0x1FFF;
  arg1->unk0->unk30->unk24 |= 0x300;
  arg1->unk0->unk30->unk48 = 0xFF;
  arg1->unk0->unk30->unk49 = 0xFF;
  arg1->unk0->unk30->unk4A = 0xFF;
  arg1->unk0->unk30->unk4B = (u32) (arg0->unkA8 * 255.0f);
  arg1->unk0->unk30->unk4C = 0xFF;
  arg1->unk0->unk30->unk4D = 0xFF;
  arg1->unk0->unk30->unk4E = 0xFF;
  arg1->unk0->unk30->unk4F = 0xFF;
  gobjSetMidProc((s32) arg0, (void (*)(void)) demo26Sprite1137Main);
}
