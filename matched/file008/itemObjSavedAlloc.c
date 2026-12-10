#include "context.h"

extern u8 gItemObjSaved;
extern u8 gItemObjSlots;

void *itemObjSavedAlloc(void) {
    u8 *var_v1;

    for (var_v1 = &gItemObjSaved; ; ) {
        if (!(var_v1[0x0] & 1)) {
            return var_v1;
        }
        if (!(var_v1[0x10] & 1)) {
            return var_v1 + 0x10;
        }
        if (!(var_v1[0x20] & 1)) {
            return var_v1 + 0x20;
        }
        if (!(var_v1[0x30] & 1)) {
            return var_v1 + 0x30;
        }
        var_v1 += 0x40;
        if (var_v1 == &gItemObjSlots) {
            return NULL;
        }
    }
}
