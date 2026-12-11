#include "context.h"

extern s32 obj022BattleUsesCounter(void);
extern void evtFlagWriteBits5(u16, u8);
extern s32 evtFlagReadBits5(u16);
extern s16 D_8021B0D2;

s32 obj022CounterDecrement(void) {
    s32 temp_v0;
    u8 var_a1;

    if (obj022BattleUsesCounter() != 0) {
        temp_v0 = evtFlagReadBits5((u16) D_8021B0D2);
        var_a1 = temp_v0;
        if (temp_v0 > 0) {
            var_a1 = temp_v0;
            var_a1--;
        }
        evtFlagWriteBits5((u16) D_8021B0D2, var_a1);
        return 1;
    }
    return 0;
}
