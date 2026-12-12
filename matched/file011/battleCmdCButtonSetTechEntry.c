#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);


typedef struct battleCmdCButtonSetTechEntry_StructData {
    u8 pad[0xA];
    u8 value;
} battleCmdCButtonSetTechEntry_StructData;

typedef struct battleCmdCButtonSetTechEntry_StructInner {
    u8 pad[0x2D4];
    battleCmdCButtonSetTechEntry_StructData *data;
} battleCmdCButtonSetTechEntry_StructInner;

typedef struct battleCmdCButtonSetTechEntry_StructOuter {
    u8 pad[0x98];
    battleCmdCButtonSetTechEntry_StructInner *inner;
} battleCmdCButtonSetTechEntry_StructOuter;

typedef struct battleCmdCButtonSetTechEntry_StructEntry {
    battleCmdCButtonSetTechEntry_StructData *data;
    u32 pad4;
} battleCmdCButtonSetTechEntry_StructEntry;

typedef struct battleCmdCButtonSetTechEntry_StructTable {
    u8 pad[8];
    battleCmdCButtonSetTechEntry_StructEntry entries[1];
} battleCmdCButtonSetTechEntry_StructTable;

extern battleCmdCButtonSetTechEntry_StructTable *D_8024088C;

u8 battleCmdCButtonSetTechEntry(battleCmdCButtonSetTechEntry_StructOuter *arg0, u8 arg1) {
    battleCmdCButtonSetTechEntry_StructInner *inner;

    inner = arg0->inner;
    inner->data = D_8024088C->entries[arg1].data;
    return inner->data->value;
}

extern s8 D_8023A398(void *, s32);
