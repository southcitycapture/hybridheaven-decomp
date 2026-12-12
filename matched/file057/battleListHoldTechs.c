#include "common.h"
extern u8 gTechTable[];
extern u8 gGameWork[];
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
s32 battleOpponentYawNearLine(s32 arg0);
struct battleOpponentYawNearLine_Struct2 { u8 pad[0x12]; s16 unk12; };
struct battleOpponentYawNearLine_Struct1 { u8 pad[0x2C]; struct battleOpponentYawNearLine_Struct2 *unk2C; };
struct battleOpponentYawNearLine_Struct0 { u8 pad[0x24]; struct battleOpponentYawNearLine_Struct1 *unk24; };
struct battleOpponentYawNearLine_Struct {
    u8 pad[0xDC];
    struct battleOpponentYawNearLine_Struct0 *unkDC;
    u8 pad2[0xEC - 0xE0];
    struct battleOpponentYawNearLine_Struct0 *unkEC;
    u8 pad3[0xB98 - 0xF0];
    s16 unkB98;
};
typedef struct battleListDownAttackTechs_StructEntry {
    u8 pad[6];
    u8 value;
} battleListDownAttackTechs_StructEntry;
typedef struct battleListDownAttackTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListDownAttackTechs_StructEntry *entry;
} battleListDownAttackTechs_StructOutput;

extern u8 gBattleTechList;
extern battleListDownAttackTechs_StructOutput D_8038CEC4[];

typedef struct battleListHoldTechs_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x222];
    u8 flags[0xAA];
    u8 unk2D8;
} battleListHoldTechs_StructArg;

typedef struct battleListHoldTechs_StructBf {     /* a fighter (D_801BC03C / D_801BC3D8): the stance bits of its flag word */
    u8 pad0[0x30];
    u32 pad : 11;
    u32 mode : 2;
    u32 rest : 19;
} battleListHoldTechs_StructBf;

typedef struct battleListHoldTechs_StructArray {
    battleListDownAttackTechs_StructEntry *items[12];
} battleListHoldTechs_StructArray;

void battleListHoldTechs(void *a0) {
    battleListHoldTechs_StructArray entries;
    battleListHoldTechs_StructArg *arg0 = a0;
    u8 i;
    u8 count;
    battleListDownAttackTechs_StructOutput *out;
    u8 *self;
    u8 *ra;
    u8 type;
    s32 n;

    count = 0;
    self = (u8 *)arg0 - 0x44C;
    if (self == gGameWork) {
        ra = (u8 *)((struct battleOpponentYawNearLine_Struct *)gGameWork)->unkEC;
    } else {
        ra = (u8 *)((struct battleOpponentYawNearLine_Struct *)gGameWork)->unkDC;
    }
    out = (battleListDownAttackTechs_StructOutput *)((self == gGameWork) ? &D_801BC3D8 : &D_801BC03C);
    if (((battleListHoldTechs_StructBf *)out)->mode == 1) {
        if (battleOpponentYawNearLine((s32)arg0) != 0) {
            type = 9;
            arg0->unk2D8 = 5;
        } else {
            type = 7;
            arg0->unk2D8 = 4;
        }
    } else {
        if (battleOpponentYawNearLine((s32)arg0) != 0) {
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
            entries.items[n] = (battleListDownAttackTechs_StructEntry *)(gTechTable + i * 0x1C + 0x71C);
            count = n + 1;
        }
    }
    if (count != 0) {
        gBattleTechList = count;
        for (i = 0, n = count, out = D_8038CEC4; i < n; i++) {
            out->entry = entries.items[i];
            if (arg0->value >= entries.items[i]->value && *(f32 *)(gGameWork + 0xB94) < 20.0f && *(u16 *)(ra + 0x36) != 0xF4 && *(u16 *)(ra + 0x36) != 0xF5 && *(u16 *)(ra + 0x36) != 0xF6) {
                out->enabled = 1;
            } else {
                out->enabled = 0;
            }
            out++;
        }
    }
}
