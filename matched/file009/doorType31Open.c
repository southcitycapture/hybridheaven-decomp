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
typedef struct {
    u8 pad0[0x30];
    doorType32Open_Struct30 *unk30;
} doorType32Open_Struct24;
extern void sndPlayAtRange(f32, f32, f32, f32, s32);

typedef struct doorType31Open_StructPos {
    u8 pad[6];
    s16 x, y, z;
} doorType31Open_StructPos;
typedef struct doorType31Open_StructObj {
    u8 pad[0x38];
    doorType31Open_StructPos *pos;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    u8 unk90;
    u8 pad91[2];
    u8 unk93;
    f32 unk94;
    s32 unk98;
} doorType31Open_StructObj;
typedef struct doorType31Open_StructTable {
    u8 pad[6];
    u16 unk6;
    f32 unk8;
    u8 padC[6];
    u16 unk12;
} doorType31Open_StructTable;
typedef struct doorType31Open_StructGlobal {
    u8 pad[0x434];
    u8 state;
} doorType31Open_StructGlobal;
#define TABLE ((doorType31Open_StructTable *) gDoorKindTable)
#define STATE (((doorType31Open_StructGlobal *)&gGameWork)->state)
#define entry ((doorType31Open_StructTable *)state)

s32 doorType31Open(doorType31Open_StructObj *arg0, doorType32Open_Struct24 **arg1) {
    s32 state;
    s32 effect;
    doorType32Open_Struct30 *p1;
    doorType32Open_Struct30 *p2;
    doorType32Open_Struct30 *p3;
    f32 total;
    s32 one = 1;

    state = arg0->unk93;
    if (state == one) goto state1;
    if (state == 2) goto state2;
    if (state == 3) goto state3;
    if (state != 4) goto done;
    if (STATE != one) goto done;
    STATE = 2;
    arg0->unk93 = 1;
    arg0->unk94 = 0.0f;
    arg0->unk98 = arg0->unk74;
    arg0->unk74 = 0;
    if ((effect = TABLE[arg0->unk90].unk12) != 0) {
        sndPlayAtRange((f32)((f64)(f32)arg0->pos->x / 10.0), (f32)((f64)(f32)arg0->pos->y / 10.0), (f32)((f64)(f32)arg0->pos->z / 10.0), 500.0f, effect);
    }
    goto done;
state1:
    p1 = arg1[0]->unk30;
    p1->unk8 += TABLE[arg0->unk90].unk8 / 3.0;
    p2 = arg1[1]->unk30;
    p2->unk8 += 2.0 * TABLE[arg0->unk90].unk8 / 3.0;
    p3 = arg1[2]->unk30;
    p3->unk8 += (f64)TABLE[arg0->unk90].unk8;
    state = (s32)&TABLE[arg0->unk90];
    total = (f32)((f64)arg0->unk94 + (f64)entry->unk8);
    arg0->unk94 = total;
    if ((f32)(u32)entry->unk6 <= total) {
        STATE = 3;
        arg0->unk93 = 2;
        arg0->unk94 = 0.0f;
    }
    goto done;
state2:
    if (STATE == 4) {
        STATE = 5;
        arg0->unk93 = 3;
        arg0->unk94 = 0.0f;
    }
    goto done;
state3:
    p1 = arg1[0]->unk30;
    p1->unk8 -= TABLE[arg0->unk90].unk8 / 3.0;
    p2 = arg1[1]->unk30;
    p2->unk8 -= 2.0 * TABLE[arg0->unk90].unk8 / 3.0;
    p3 = arg1[2]->unk30;
    p3->unk8 -= (f64)TABLE[arg0->unk90].unk8;
    state = (s32)&TABLE[arg0->unk90];
    total = (f32)((f64)arg0->unk94 + (f64)entry->unk8);
    arg0->unk94 = total;
    if ((f32)(u32)entry->unk6 <= total) {
        STATE = 0;
        arg0->unk93 = 4;
        arg0->unk94 = 0.0f;
        arg0->unk74 = arg0->unk98;
        arg1[0]->unk30->unk8 = (f32)((f64)(f32)arg0->pos->y / 10.0);
        arg1[1]->unk30->unk8 = (f32)((f64)(f32)arg0->pos->y / 10.0);
        arg1[2]->unk30->unk8 = (f32)((f64)(f32)arg0->pos->y / 10.0);
    }
done:
    return 1;
}
