#include "context.h"

extern void saveUnpackPlayerData(u8 **);
extern void saveUnpackP2Data(u8 **);

s32 pakBattleSlotUnpack(u8 arg0, s32 arg1) {
    u8 *sp2C;
    u8 result;
    u16 sum;
    s32 i;

    sum = 0;
    for (i = 0; i < 0xCFF; i++) {
        sum += ((u8 *)arg1)[i];
    }
    if ((u8)sum != ((u8 *)arg1)[i]) {
        result = 0xE;
    } else {
        result = 0;
        sp2C = (u8 *)arg1;
        if (arg0 & 1) {
            saveUnpackP2Data(&sp2C);
        } else {
            saveUnpackPlayerData(&sp2C);
        }
    }
    return result;
}
