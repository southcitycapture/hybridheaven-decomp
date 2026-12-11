#include "context.h"

s32 pauseOptGetCamera(void) {
    if ((s8) D_801BBC06[2] == 1) {
        return 1;
    }
    return 2;
}
