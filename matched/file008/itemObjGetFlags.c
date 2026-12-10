#include "common.h"
extern void *itemObjFind(u16 arg0);


s32 itemObjGetFlags(u16 arg0) {
    u8 *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        return *temp_v0;
    }
    return 0xFF00;
}
