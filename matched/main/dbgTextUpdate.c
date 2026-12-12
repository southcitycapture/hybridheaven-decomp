#include "context.h"

typedef struct dbgTextUpdate_StructRecord {
    u8 flag;
    u8 pad1;
    s16 x;
    s16 y;
    u8 pad[0x50];
} dbgTextUpdate_StructRecord;

typedef struct dbgTextUpdate_StructObject {
    u8 pad[0x22];
    u8 flag;
    u8 pad2[9];
    s16 *coords;
} dbgTextUpdate_StructObject;

extern u8 gDebugPrintOn;

void dbgTextUpdate(s32 arg0, dbgTextUpdate_StructObject **arg1) {
    s32 i;

    for (i = 0; i < 40; i++) {
        if (gDebugPrintOn != 0) {
            arg1[i]->flag = ((dbgTextUpdate_StructRecord *)D_80090E50)[i].flag;
        } else {
            arg1[i]->flag = 0;
        }
        arg1[i]->coords[0] = ((dbgTextUpdate_StructRecord *)D_80090E50)[i].x;
        arg1[i]->coords[1] = ((dbgTextUpdate_StructRecord *)D_80090E50)[i].y;
    }
}
