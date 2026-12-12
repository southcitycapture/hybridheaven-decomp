#include "context.h"

/* context.h declares D_801BC03C / D_801BC3D8 as u8 arrays, so access
   their fields through offsets instead of a struct type. */
extern u8 gGameWork[];
extern void battleCommitCommandCost(s32 arg0);
extern void battleCountCommands(s32 arg0);
extern void battleStrikeStart(s32 arg0, s32 arg1);

void battleCounterAttack(s32 arg0, s32 arg1) {
    u8 *var_v1;
    u8 *var_v0;

    if (arg0 == *(s32 *) &gGameWork[0xDC]) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 != *(s32 *) &gGameWork[0xDC]) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    var_v1[0x392] = 0;
    if (var_v0[0x394] != 0) {
        if (arg0 == *(s32 *) &gGameWork[0xDC]) {
            gGameWork[0x1030] = 0;
        } else {
            gGameWork[0x1030] = 1;
        }
        battleCommitCommandCost(arg0);
        if (var_v1[0x2D9] < 0xE) {
            var_v1[0x2D8] = 0;
        } else {
            var_v1[0x2D8] = 1;
        }
        var_v1[0x2DD] = 1;
        battleCountCommands(arg0);
        battleStrikeStart(arg0, arg1);
    }
}
