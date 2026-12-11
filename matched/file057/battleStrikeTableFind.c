#include "common.h"
u8 *battleStrikeTableFind(u8 arg0, u8 *arg1) {
    while (*arg1 != 0x57) {
        if (arg0 == *arg1) {
            return arg1;
        }
        arg1 += 0x20;
    }
    return NULL;
}
