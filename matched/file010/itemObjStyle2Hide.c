#include "common.h"

void itemObjStyle2Hide(u8 *arg0, s32 arg1) {
    *(u16 *)(arg0 + 0xA8) = *(u16 *)(arg0 + 0xA8) | 1;
}
