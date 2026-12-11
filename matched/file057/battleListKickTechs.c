#include "context.h"

typedef struct battleListKickTechs_StructEntry {
    u8 pad[9];
    u8 type;
} battleListKickTechs_StructEntry;

typedef struct battleListKickTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListKickTechs_StructEntry *entry;
} battleListKickTechs_StructOutput;

extern u8 gTechTable[];
extern u8 D_8038CE18;
extern struct battleListDownAttackTechs_StructOutput D_8038CE1C[];

typedef struct battleListKickTechs_Arg0 {
    u8 pad0[0x2C0];
    s16 unk2C0;
    s16 unk2C2;
} battleListKickTechs_Arg0;

void battleListKickTechs(battleListKickTechs_Arg0 *arg0) {
    battleListKickTechs_StructEntry *entries[20];
    battleListKickTechs_StructOutput *out;
    u8 i;
    u8 count;

    count = 0;
    for (i = 0; i < 20; i++) {
        if (*((u8 *)arg0 + i * 6 + 0xFC) == 1) {
            entries[count++] = (battleListKickTechs_StructEntry *)(gTechTable + i * 0x1C + 0x188);
        }
    }
    D_8038CE18 = count;
    out = (battleListKickTechs_StructOutput *)D_8038CE1C;
    for (i = 0; i < count; i++) {
        out->entry = entries[i];
        if ((entries[i]->type == 2 && arg0->unk2C0 >= 0) ||
            (entries[i]->type == 3 && arg0->unk2C2 >= 0)) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}
