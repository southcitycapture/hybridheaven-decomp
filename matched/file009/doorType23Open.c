#include "common.h"
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} doorType32Open_Struct30;
typedef struct {
    u8 pad0[0x2C];
    doorType32Open_Struct30 *unk2C;
} doorType32Open_StructE0;
typedef struct {
    u8 pad0[0xE0];
    doorType32Open_StructE0 *unkE0;
    u8 pad1[0x198 - 0xE4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0x328 - 0x1A4];
    f32 unk328;
    f32 unk32C;
    f32 unk330;
} doorType32Open_StructBBF0;
extern doorType32Open_StructBBF0 gGameWork;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 playerActStart(u16, void *);


typedef struct { u8 pad0[0x4]; f32 unk4; u8 pad8[4]; f32 unkC; } doorType23Open_In;
typedef struct { u8 pad0[0x30]; doorType23Open_In *unk30; } doorType23Open_Mid;
typedef struct { u8 pad0[0x12]; s16 unk12; } doorType23Open_Sub;
typedef struct { u8 pad0[0x24]; struct { u8 pad[0x30]; doorType23Open_Sub *unk30; } *unk24; u8 pad28[0x90-0x28]; u8 unk90; u8 pad91[2]; u8 unk93; f32 unk94; } doorType23Open_Obj;
typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad1[0x10]; } doorType23Open_Loc;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

s32 doorType23Open(doorType23Open_Obj *arg0, doorType23Open_Mid **arg1) {
    doorType23Open_Loc sp;
    s32 hit;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 != 2) goto end;
    goto c2;
c1:
    (*arg1)->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    (*arg1)->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    (*(arg1 + 1))->unk30->unk4 -= (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    (*(arg1 + 1))->unk30->unkC += (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    if ((arg0->unk94 += (f64)gDoorKindTable[arg0->unk90].unk8) >= (f32)gDoorKindTable[arg0->unk90].unk6) {
        sp.a = 0x1100;
        sp.b = 0x0168003E;
        sp.d = 0xA;
        sp.c = 1.0f;
        playerActStart(5, &sp);
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    hit = 0;
    if (arg0->unk94 == 15.0f) hit = 1;
    arg0->unk94 += 1.0f;
    if (hit) {
        *(s16 *)((u8 *)&gGameWork + 4) = 0x105;
        roomRequestChange(0x10, *(s16 *)((u8 *)&gGameWork + 4), 6, 1, 0);
    }
end:
    return 1;
}
