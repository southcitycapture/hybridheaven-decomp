#include "context.h"

extern void func_8035C048();
extern u8 D_801BCC21;

void battleFighterStartCommand12(void) {
    if (D_801BCC21 != 0xF) {
        func_8035C048();
    }
}
