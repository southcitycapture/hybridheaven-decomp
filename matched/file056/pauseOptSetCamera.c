#include "context.h"

void pauseOptSetCamera(u8 arg0) {
    u8 v = arg0;

    if (v == 1) {
        ((s8 *)D_801BBC06)[2] = 1;
    } else if (v == 2) {
        ((s8 *)D_801BBC06)[2] = -1;
    }
}
