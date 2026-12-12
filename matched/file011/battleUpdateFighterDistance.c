#include "context.h"

s16 mathAtan2Tbl13(f32, f32);                        /* extern */
f32 func_8002FC20(f32);                             /* extern */

typedef struct battleUpdateFighterDistance_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleUpdateFighterDistance_Vec;

typedef struct battleUpdateFighterDistance_Node2 {
    u8 pad0[0x2C];
    battleUpdateFighterDistance_Vec *unk2C;
} battleUpdateFighterDistance_Node2;

typedef struct battleUpdateFighterDistance_Node1 {
    u8 pad0[0x24];
    battleUpdateFighterDistance_Node2 *unk24;
} battleUpdateFighterDistance_Node1;

typedef struct battleUpdateFighterDistance_Node0 {
    battleUpdateFighterDistance_Node1 *unk0;
} battleUpdateFighterDistance_Node0;

typedef struct battleUpdateFighterDistance_Glob {
    u8 pad0[0xE0];
    battleUpdateFighterDistance_Node2 *unkE0;
    u8 pad1[0x448 - 0xE4];
    battleUpdateFighterDistance_Node0 *unk448;
    u8 pad2[0xB84 - 0x44C];
    f32 unkB84;
    f32 unkB88;
    f32 unkB8C;
    f32 unkB90;
    f32 unkB94;
    s16 unkB98;
} battleUpdateFighterDistance_Glob;

#define P ((battleUpdateFighterDistance_Glob *)gGameWork)

void battleUpdateFighterDistance(void) {
    P->unkB84 = P->unk448->unk0->unk24->unk2C->unk4 - P->unkE0->unk2C->unk4;
    P->unkB88 = P->unk448->unk0->unk24->unk2C->unk8 - P->unkE0->unk2C->unk8;
    P->unkB8C = P->unk448->unk0->unk24->unk2C->unkC - P->unkE0->unk2C->unkC;
    P->unkB90 = P->unkB84 * P->unkB84 + P->unkB8C * P->unkB8C;
    P->unkB94 = func_8002FC20(P->unkB90);
    P->unkB90 = P->unkB90 + P->unkB88 * P->unkB88;
    P->unkB90 = func_8002FC20(P->unkB90);
    P->unkB98 = mathAtan2Tbl13(P->unkB84, P->unkB8C);
}
