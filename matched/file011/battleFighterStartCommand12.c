#include "context.h"

extern void battleShotItemStart();
extern u8 D_801BCC21;

void battleFighterStartCommand12(void) {
    if (D_801BCC21 != 0xF) {
        battleShotItemStart();
    }
}
