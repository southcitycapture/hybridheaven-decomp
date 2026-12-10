#include "context.h"

typedef struct battleModeGetCreatureName_Struct {
    u16 id;
    u8 pad[2];
    s32 value;
    u8 pad2[4];
} battleModeGetCreatureName_Struct;

s32 battleModeGetCreatureName(u16 arg0) {
    u8 i;

    i = 0;
    while (arg0 != ((battleModeGetCreatureName_Struct *)&gBattleCreatureTable)[i].id && i < 0x2C) {
        i++;
    }
    return ((battleModeGetCreatureName_Struct *)&gBattleCreatureTable)[i].value;
}
