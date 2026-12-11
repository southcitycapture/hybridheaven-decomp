#include "context.h"

typedef struct battleListPunchTechs_StructEntry {
    u8 pad[9];
    u8 kind;
    u8 padA[0x12];
} battleListPunchTechs_StructEntry;

typedef struct battleListPunchTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListPunchTechs_StructEntry *entry;
} battleListPunchTechs_StructOutput;

typedef struct battleListPunchTechs_StructArg {
    u8 pad[0xA8];
    u8 flags[0x214];
    s16 value0;
    s16 value1;
} battleListPunchTechs_StructArg;

extern u8 D_8038CD70;
extern battleListPunchTechs_StructOutput D_8038CD74[];

void battleListPunchTechs(arg0)
    battleListPunchTechs_StructArg *arg0;
{
    battleListPunchTechs_StructOutput *out;
    battleListPunchTechs_StructEntry *entries[13];
    s32 i;
    s32 count;
    s32 n;

    count = 0;
    for (i = 0; i < 14; i = (i + 1) & 0xFF) {
        if (arg0->flags[i * 6] == 1) {
            entries[count] = &(*(battleListPunchTechs_StructEntry (*)[14])gTechTable)[i];
            count = (count + 1) & 0xFF;
        }
    }
    D_8038CD70 = count;
    out = D_8038CD74;
    for (i = 0, n = count; i < n; i = (i + 1) & 0xFF) {
        out->entry = entries[i];
        if ((entries[i]->kind == 0 && arg0->value0 >= 0) ||
            (entries[i]->kind == 1 && arg0->value1 >= 0)) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}
