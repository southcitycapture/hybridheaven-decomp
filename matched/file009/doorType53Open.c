#include "common.h"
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
extern s32 playerActStart(u16, void *);
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;
typedef struct doorType84Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType84Open_StructTable;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);


typedef struct {
    u8 pad0[6];
    s16 unk6, unk8, unkA;
} doorType53Open_Struct38;

typedef struct {
    u8 pad0[0x24];
    doorType32Open_Struct24 *unk24;
    u8 pad1[0x38 - 0x28];
    doorType53Open_Struct38 *unk38;
    u8 pad2[0x90 - 0x3C];
    u8 unk90, pad3, unk92, unk93;
    f32 unk94;
} doorType53Open_Struct;
extern s32 playerActRunning();
extern s32 doorWalkPlayerThrough(f32, f32);
extern void doorStartPassCamera(void *);

u32 doorType53Open(doorType53Open_Struct *arg0, s32 arg1) {
    s32 id;
    u16 sw;
    s32 st;
    f32 v;
    doorType32Open_Struct14 *speed;
    f32 sinValue;
    doorType32Open_Struct14 *entry;
    doorType32Open_Struct14 *entry3;
    s32 effect;
    f64 product;
    doorType32Open_Struct30 *pos;

    st = arg0->unk93;
    if (st == 1) goto c1;
    if (st == 2) goto c2;
    if (st == 3) goto c3;
    return 1;
c1:
    arg0->unk24->unk30->unk4 += (f64)mathCosTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    arg0->unk24->unk30->unkC -= (f64)mathSinTbl13(arg0->unk24->unk30->unk12) * gDoorKindTable[arg0->unk90].unk8;
    entry = &gDoorKindTable[arg0->unk90];
    v = arg0->unk94 = (f64)arg0->unk94 + (f64)entry->unk8;
    if ((f32)entry->unk6 <= v) {
        if (doorWalkPlayerThrough(gGameWork.unk198, gGameWork.unk1A0) != 0) {
            arg0->unk93 = 2;
            arg0->unk94 = 0.0f;
        }
    }
    goto end;
c2:
    if (arg0->unk92 == 2) {
        if (arg0->unk94++ == 5.0f) doorStartPassCamera(arg0);
    }
    if (playerActRunning() == 0) {
        playerActStart(1, 0);
        if (arg0->unk92 == 1) {
            arg0->unk93 = 3;
            arg0->unk94 = 0.0f;
            id = ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12;
            sw = id;
            if (((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12 == 0) goto end;
            if ((effect = ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12) != 0x127) goto effect_other;
            sw = 0x21D;
            sndPlayAtRange((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, sw);
            return 1;
effect_other:
            if (effect != 0x128) goto effect_default;
            sndPlayAtRange((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, 0x21E);
            return 1;
effect_default:
            sndPlayAtRange((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, ((doorType84Open_StructTable *)gDoorKindTable)[arg0->unk90].unk12);
            return 1;
        }
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
    goto end;
c3:
    sinValue = mathCosTbl13(arg0->unk24->unk30->unk12);
    pos = arg0->unk24->unk30;
    product = (f64)sinValue;
    product *= (f64)*(f32 *)((u8 *)D_80182954 + arg0->unk90 * 0x14);
    pos->unk4 -= product + product;
    sinValue = mathSinTbl13(arg0->unk24->unk30->unk12);
    st = (s32)arg0->unk24->unk30;
    product = (f64)sinValue;
    product *= (f64)gDoorKindTable[arg0->unk90].unk8;
    ((doorType32Open_Struct30 *)st)->unkC += product + product;
    speed = &gDoorKindTable[arg0->unk90];
    entry3 = &gDoorKindTable[arg0->unk90];
    if ((arg0->unk94 = (f64)arg0->unk94 + speed->unk8 * 2.0) >= (f32)(u32)entry3->unk6) {
        arg0->unk24->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        arg0->unk24->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
        return 0;
    }
end:
    return 1;
}
