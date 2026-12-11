#include "common.h"
extern void *itemObjFind(s32);


s32 itemObjBoxIsMoving(s32 arg0) {
    u8 *temp_v0;
    u8 temp_v1;
    s32 *p;

    p = &arg0;
    temp_v0 = itemObjFind(*p & 0xFFFF);
    if (temp_v0 != NULL) {
        temp_v1 = *temp_v0;
        if ((temp_v1 & 2) && (temp_v1 & 4)) {
            return 1;
        }
    }
    return 0;
}
