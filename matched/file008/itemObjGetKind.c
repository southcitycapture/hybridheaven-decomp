#include "common.h"
extern void *itemObjFind(u16 arg0);


s32 itemObjGetKind(u16 arg0) {
    void *temp_v0;

    temp_v0 = itemObjFind(arg0);
    if (temp_v0 != NULL) {
        return ((u8 *)temp_v0)[8];
    }
    return 0xFF00;
}
