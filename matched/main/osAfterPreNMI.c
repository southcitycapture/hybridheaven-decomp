#include "context.h"

extern void __osSpSetPc(s32);

void osAfterPreNMI(void) {
    __osSpSetPc(0);
}
