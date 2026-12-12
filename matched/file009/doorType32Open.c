#include "common.h"
typedef struct doorType32Open_Struct_s doorType32Open_Struct;
typedef struct doorType32Open_Struct38_s doorType32Open_Struct38;
typedef struct {
    u8 pad0[6];
    u16 unk6;
    f32 unk8;
    u8 pad1[0x14 - 0xC];
} doorType32Open_Struct14;
extern doorType32Open_Struct14 gDoorKindTable[];
extern f32 D_80182954[];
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
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 playerActStart(u16, void *);
extern s32 playerTakeReport(void);
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;


struct doorType32Open_Struct38_s {
    u8 pad0[6];
    s16 unk6;
    u8 pad1[2];
    s16 unkA;
};

struct doorType32Open_Struct_s {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType32Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90;
    u8 pad3[2];
    u8 unk93;
    f32 unk94;
};

typedef struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    f64 unk10;
} doorType32Open_Arg;
extern s32 doorWalkPlayerThrough(f32, f32);
extern u8 D_801E3994[];

s32 doorType32Open(doorType32Open_Struct *arg0, s32 arg1) {
    f32 t;
    doorType32Open_Struct14 *e;
    doorType32Open_Arg sp68;

    if (arg0->unk93 == 1) goto c1;
    if (arg0->unk93 == 2) goto c2;
    if (arg0->unk93 == 3) goto c3;
    if (arg0->unk93 == 4) goto c4;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    arg0->unk94 = t = arg0->unk94 + (f64)e->unk8;
    if ((f32)(u32)e->unk6 <= t && doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto end;
c2:
    if (playerTakeReport() == 4) {
        sp68.unk0 = 0x1000;
        sp68.unk4 = 0x01680041;
        sp68.unkC = 0xA;
        sp68.unk8 = 1.0f;
        playerActStart(3, &sp68);
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
    }
    goto end;
c3:
    arg0->unk24->unk30->unk4 -= mathCosTbl13(arg0->unk24->unk30->unk12) * (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 20);
    arg0->unk24->unk30->unkC += mathSinTbl13(arg0->unk24->unk30->unk12) * (f64)gDoorKindTable[arg0->unk90].unk8;
    e = &gDoorKindTable[arg0->unk90];
    arg0->unk94 = t = arg0->unk94 + (f64)e->unk8;
    if ((f32)(u32)e->unk6 <= t) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        arg0->unk93 = 4;
        arg0->unk94 = 0.0f;
    }
    goto end;
c4:
    if (arg0->unk94++ >= 90.0f) {
        camera_changeEX(D_801E3994, 0x4B6, arg0, 2, 1, 0.0f, gGameWork.unk328, gGameWork.unk32C, gGameWork.unk330, 0.0f, gGameWork.unkE0->unk2C->unk4, gGameWork.unkE0->unk2C->unk8 + 15.0f, gGameWork.unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        playerActStart(1, NULL);
        return 0;
    }
end:
    return 1;
}
