#include "common.h"
extern void *itemObjFind(u16 arg0);


s32 itemObjIsBox(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if ((temp_v0 != NULL) && (*temp_v0 & 2)) {
        return 1;
    }
    return 0;
}
