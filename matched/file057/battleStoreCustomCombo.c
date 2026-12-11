#include "context.h"

extern u8 gCustomCombosP1[];
typedef struct battleStoreCustomCombo_Struct { u8 pad[0x375]; u8 n; u8 pad2[2]; u8 d[5]; } battleStoreCustomCombo_Struct;

void battleStoreCustomCombo(arg0, arg1)
u8 arg0;
battleStoreCustomCombo_Struct *arg1;
{
    s32 i;

    if (arg1->n == 1) {
        for (i = 0; i < 2; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    } else if (arg1->n == 2) {
        for (i = 0; i < 3; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    } else if (arg1->n == 3) {
        for (i = 0; i < 4; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    } else if (arg1->n == 4) {
        for (i = 0; i < 5; i = (i + 1) & 0xFF) { gCustomCombosP1[arg0 * 7 + i + 1] = arg1->d[i]; }
    }
    gCustomCombosP1[arg0 * 7] = arg1->n + 1;
}
