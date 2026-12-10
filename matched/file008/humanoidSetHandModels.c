#include "context.h"

typedef struct humanoidSetHandModels_StructTable { u16 v[12]; } humanoidSetHandModels_StructTable;
typedef struct humanoidSetHandModels_StructId { u8 pad[14]; u16 id; } humanoidSetHandModels_StructId;
typedef struct humanoidSetHandModels_StructInput { u8 pad[0x5C]; humanoidSetHandModels_StructId *info; } humanoidSetHandModels_StructInput;
typedef struct humanoidSetHandModels_StructValue { u8 pad[0x28]; s32 value; } humanoidSetHandModels_StructValue;
typedef struct humanoidSetHandModels_StructNode { u8 pad[0x2C]; humanoidSetHandModels_StructValue *next; } humanoidSetHandModels_StructNode;
typedef struct humanoidSetHandModels_StructOutput { u8 pad[0x24]; humanoidSetHandModels_StructNode *a; u8 pad28[8]; humanoidSetHandModels_StructNode *b; } humanoidSetHandModels_StructOutput;
typedef struct humanoidSetHandModels_StructResource { s32 unk0; s32 *data; } humanoidSetHandModels_StructResource;
extern humanoidSetHandModels_StructResource *D_80171CF0[];
extern humanoidSetHandModels_StructTable D_8017BCCC, D_8017BCE4, D_8017BCFC, D_8017BD14;
extern humanoidSetHandModels_StructTable D_8017BD2C, D_8017BD44, D_8017BD5C, D_8017BD74;

void humanoidSetHandModels(void *arg0, humanoidSetHandModels_StructOutput *arg1, u8 arg2) {
    humanoidSetHandModels_StructId *info = ((humanoidSetHandModels_StructInput *)arg0)->info;
    humanoidSetHandModels_StructTable spBC = D_8017BCCC;
    humanoidSetHandModels_StructTable spA4 = D_8017BCE4;
    humanoidSetHandModels_StructTable sp8C = D_8017BCFC;
    humanoidSetHandModels_StructTable sp74 = D_8017BD14;
    humanoidSetHandModels_StructTable sp5C = D_8017BD2C;
    humanoidSetHandModels_StructTable sp44 = D_8017BD44;
    humanoidSetHandModels_StructTable sp2C = D_8017BD5C;
    humanoidSetHandModels_StructTable sp14 = D_8017BD74;
    u16 *table;
    u16 id;
    s32 *data;
    id = info->id;
    if (id == 0x29) { table = spBC.v; goto selected; }
    if (id == 0x2B) { table = spA4.v; goto selected; }
    if (id == 0x2C) { table = sp8C.v; goto selected; }
    if (id == 0x2D) { table = sp74.v; goto selected; }
    if (id == 0x11B) { table = sp5C.v; goto selected; }
    if (id == 0x11C) { table = sp44.v; goto selected; }
    if (id == 0x57) { table = sp2C.v; goto selected; }
    if (id == 0x4057) {
        table = sp14.v;
selected:
#define P ((u16 *)((u32)table + (u16)(arg2 * 4) * 2))
        data = D_80171CF0[P[0] - 1]->data;
        arg1->a->next->value = data[P[1]];
        data = D_80171CF0[P[2] - 1]->data;
        arg1->b->next->value = data[P[3]];
    }
}
