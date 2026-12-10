#include "common.h"
extern void *itemObjFind(u16 arg0);


s32 itemObjBoxIsOpening(u16 arg0) {
    u8 *temp_v0;
    u8 temp_v1;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0;
        if ((temp_v1 & 2) && (temp_v1 & 8)) {
            return 1;
        }
    }
    return 0;
}
