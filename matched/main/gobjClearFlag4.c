#include "context.h"

void gobjClearFlag4(u8 *arg0) {
    *(u16 *)(arg0 + 0x28) = *(u16 *)(arg0 + 0x28) & 0xFFFB;
}
