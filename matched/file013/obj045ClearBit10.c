#include "common.h"

void obj045ClearBit10(u8 *arg0) {
    *(u16 *) (arg0 + 0x6) = *(u16 *) (arg0 + 0x6) & 0xFFEF;
}
