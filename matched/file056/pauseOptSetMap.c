#include "common.h"


extern u8 D_801BBC06[];

void pauseOptSetMap(u8 arg0) {
    if (arg0 == 1) {
        D_801BBC06[1] = 0;
        return;
    }
    if (arg0 == 2) {
        D_801BBC06[1] = 1;
    }
}
