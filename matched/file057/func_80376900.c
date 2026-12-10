#include "common.h"
extern u8 gTechTable[];
extern u8 D_801BBBF0[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
s32 func_80376300(s32 arg0);
struct func_80376300_Struct2 { u8 pad[0x12]; s16 unk12; };
struct func_80376300_Struct1 { u8 pad[0x2C]; struct func_80376300_Struct2 *unk2C; };
struct func_80376300_Struct0 { u8 pad[0x24]; struct func_80376300_Struct1 *unk24; };
struct func_80376300_Struct {
    u8 pad[0xDC];
    struct func_80376300_Struct0 *unkDC;
    u8 pad2[0xEC - 0xE0];
    struct func_80376300_Struct0 *unkEC;
    u8 pad3[0xB98 - 0xF0];
    s16 unkB98;
};
typedef struct func_803767F4_StructEntry {
    u8 pad[6];
    u8 value;
} func_803767F4_StructEntry;
typedef struct func_803767F4_StructOutput {
    u8 enabled;
    u8 pad[3];
    func_803767F4_StructEntry *entry;
} func_803767F4_StructOutput;

extern u8 D_8038CEC0;
extern func_803767F4_StructOutput D_8038CEC4[];

typedef struct func_80376900_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x222];
    u8 flags[0xAA];
    u8 unk2D8;
} func_80376900_StructArg;

typedef struct func_80376900_StructBf {     /* a fighter (D_801BC03C / D_801BC3D8): the stance bits of its flag word */
    u8 pad0[0x30];
    u32 pad : 11;
    u32 mode : 2;
    u32 rest : 19;
} func_80376900_StructBf;

typedef struct func_80376900_StructArray {
    func_803767F4_StructEntry *items[12];
} func_80376900_StructArray;

void func_80376900(void *a0) {
    func_80376900_StructArray entries;
    func_80376900_StructArg *arg0 = a0;
    u8 i;
    u8 count;
    func_803767F4_StructOutput *out;
    u8 *self;
    u8 *ra;
    u8 type;
    s32 n;

    count = 0;
    self = (u8 *)arg0 - 0x44C;
    if (self == D_801BBBF0) {
        ra = (u8 *)((struct func_80376300_Struct *)D_801BBBF0)->unkEC;
    } else {
        ra = (u8 *)((struct func_80376300_Struct *)D_801BBBF0)->unkDC;
    }
    out = (func_803767F4_StructOutput *)((self == D_801BBBF0) ? &D_801BC3D8 : &D_801BC03C);
    if (((func_80376900_StructBf *)out)->mode == 1) {
        if (func_80376300((s32)arg0) != 0) {
            type = 9;
            arg0->unk2D8 = 5;
        } else {
            type = 7;
            arg0->unk2D8 = 4;
        }
    } else {
        if (func_80376300((s32)arg0) != 0) {
            type = 8;
            arg0->unk2D8 = 6;
        } else {
            type = 10;
            arg0->unk2D8 = 7;
        }
    }
    for (i = 0; i < 12; i++) {
        if ((gTechTable + i * 0x1C)[0x72C] == type) {
            if (1 != arg0->flags[6 * i]) continue;
            n = count;
            entries.items[n] = (func_803767F4_StructEntry *)(gTechTable + i * 0x1C + 0x71C);
            count = n + 1;
        }
    }
    if (count != 0) {
        D_8038CEC0 = count;
        for (i = 0, n = count, out = D_8038CEC4; i < n; i++) {
            out->entry = entries.items[i];
            if (arg0->value >= entries.items[i]->value && *(f32 *)(D_801BBBF0 + 0xB94) < 20.0f && *(u16 *)(ra + 0x36) != 0xF4 && *(u16 *)(ra + 0x36) != 0xF5 && *(u16 *)(ra + 0x36) != 0xF6) {
                out->enabled = 1;
            } else {
                out->enabled = 0;
            }
            out++;
        }
    }
}
