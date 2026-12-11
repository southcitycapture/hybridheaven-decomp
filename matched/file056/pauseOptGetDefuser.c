#include "context.h"

s32 pauseOptGetDefuser(void) {
    if ((s8) D_801BBC06[3] == 1) {
        return 1;
    }
    return 2;
}
