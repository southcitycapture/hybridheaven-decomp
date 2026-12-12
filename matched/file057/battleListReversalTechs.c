#include "common.h"
extern u8 gTechTable[];
extern u8 gBattleTechList;
typedef struct { u8 flag; u8 pad[3]; u8 *p; } battleListThrowTechs_E;
extern battleListThrowTechs_E D_8038CEC4[];


typedef struct battleListReversalTechs_StructEntry {
    u8 pad[6];
    u8 unk6;
} battleListReversalTechs_StructEntry;

typedef struct battleListReversalTechs_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x1FE - 0xC];
    u8 flags[30];
} battleListReversalTechs_StructArg;

void battleListReversalTechs(arg0)
    battleListReversalTechs_StructArg *arg0;
{
    s32 count;
    battleListReversalTechs_StructEntry *entries[19];
    battleListThrowTechs_E *out;
    u8 i;
    s32 n;

    count = 0;
    for (i = 0; i < 5; i++) {
        if (arg0->flags[i * 6] == 1) {
            entries[count] = (battleListReversalTechs_StructEntry *)(gTechTable + i * 0x1C + 0x63C);
            count = (count + 1) & 0xFF;
        }
    }
    if (count != 0) {
        gBattleTechList = count;
        for (out = D_8038CEC4, i = 0, n = count;i < n; i++, out++) {
            out->p = (u8 *)entries[i];
            if (arg0->value >= entries[i]->unk6) {
                out->flag = 1;
            } else {
                out->flag = 0;
            }
        }
    }
}
