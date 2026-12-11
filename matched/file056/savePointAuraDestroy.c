#include "context.h"

void savePointAuraDestroy(void *arg0, s32 arg1) {
    if (((u16 *) arg0)[0x2C / 2] > 0) {
        gobjDestroy((s32) arg0);
    }
}
