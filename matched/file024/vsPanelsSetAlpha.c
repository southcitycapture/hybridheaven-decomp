#include "context.h"

extern void vsPanelSetAlphaFromTurn(s32);

void vsPanelsSetAlpha(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        vsPanelSetAlphaFromTurn(var_s0 & 0xFF);
        var_s0 = (var_s0 + 1) & 0xFF;
    } while (var_s0 < 2);
}
