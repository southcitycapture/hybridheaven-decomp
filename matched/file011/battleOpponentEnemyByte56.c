#include "common.h"

extern u8 gGameWork[];

u8 battleOpponentEnemyByte56(u8 *arg0) {
    if (arg0 == gGameWork + 0x7E8) {
        if ((*(u8 **)(gGameWork + 0x448))[0x74] == 3) {
            return (*(u8 **)(arg0 + 0x334))[0x56];
        }
    }
    return 0;
}
