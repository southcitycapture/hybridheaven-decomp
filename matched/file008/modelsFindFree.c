#include "context.h"

extern u8 gModelsUsed[];

s32 modelsFindFree(void) {
    s32 var_v1;

    for (var_v1 = 0; var_v1 < 0x14; var_v1 = (var_v1 + 1) & 0xFF) {
        if (gModelsUsed[var_v1] == 0) {
            return var_v1;
        }
    }
    return 0xFF;
}
