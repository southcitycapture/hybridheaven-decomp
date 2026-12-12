#include "common.h"

void battleCpuMoveReset(u8 *arg0) {
    *(u8 *)(arg0 + 0x95) = 0;
    *(u8 *)(arg0 + 0x92) = 0;
    *(u16 *)(arg0 + 0x96) = 0;
    *(u32 *)(arg0 + 0x9C) = 0;
    *(u16 *)(arg0 + 0x9A) = 0;
    *(u16 *)(arg0 + 0x98) = 0;
    *(u8 *)(arg0 + 0x94) = 0;
    *(u8 *)(arg0 + 0x93) = 0;
}
