#include "common.h"
typedef struct camChangeFinishInstant_StructInner {
    u8 pad0[0x30];
    f32 unk30;
    u8 pad1[0x4];
    f32 unk38;
    f32 unk3C;
    u8 pad2[0x4];
    f32 unk44;
} camChangeFinishInstant_StructInner;
typedef struct camChangeFinishInstant_StructOuter {
    u8 pad0[0x2C];
    camChangeFinishInstant_StructInner *unk2C;
} camChangeFinishInstant_StructOuter;
typedef struct camChangeFinishInstant_Struct {
    u8 pad0[0xE8];
    camChangeFinishInstant_StructOuter *unkE8;
    u8 pad1[0x232 - 0xEC];
    s16 unk232;
    u8 pad2[0x254 - 0x234];
    u8 unk254;
    u8 unk255;
    u8 unk256;
    u8 pad3[0x2AD - 0x257];
    u8 unk2AD;
    u8 pad4[0x2B0 - 0x2AE];
    s32 unk2B0;
    u8 unk2B4;
    u8 unk2B5;
} camChangeFinishInstant_Struct;
extern camChangeFinishInstant_Struct D_801BBBF0;
f32 func_8001EAD0(s16);                             /* extern */
f32 func_8001EB64(s16);                             /* extern */
s16 func_8001EF38(f32, f32);                        /* extern */

typedef struct camProbeWallBeyondEntry_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } camProbeWallBeyondEntry_StructC;
typedef struct camProbeWallBeyondEntry_StructB { u8 pad0[0x2C]; camProbeWallBeyondEntry_StructC *unk2C; } camProbeWallBeyondEntry_StructB;
typedef struct camProbeWallBeyondEntry_Struct {
    u8 pad0[0xE0]; camProbeWallBeyondEntry_StructB *unkE0;
    u8 pad1[0x198-0xE4]; f32 unk198;
    u8 pad2[4]; f32 unk1A0;
    u8 pad3[0x334-0x1A4]; f32 unk334; f32 unk338; f32 unk33C;
    u8 pad4[0x380-0x340]; f32 unk380; f32 unk384; f32 unk388;
} camProbeWallBeyondEntry_Struct;
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
#define P ((camProbeWallBeyondEntry_Struct *)&D_801BBBF0)
void camProbeWallBeyondEntry(void) {
    s16 a;
    f32 d;
    f32 c;
    f32 y;
    a = func_8001EF38(P->unk1A0 - P->unkE0->unk2C->unkC, P->unk198 - P->unkE0->unk2C->unk4);
    c = func_8001EB64(a);
    d = func_8001EAD0(a);
    y = P->unkE0->unk2C->unk8 + 18.0;
    func_8010843C(P->unk198, y, P->unk1A0, P->unk198 - c * 100.0, y, P->unk1A0 - d * 100.0);
    P->unk334 = P->unk380;
    P->unk338 = P->unk384;
    P->unk33C = P->unk388;
}
