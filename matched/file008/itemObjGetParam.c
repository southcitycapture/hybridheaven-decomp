#include "common.h"
extern void *itemObjFind(u16 arg0);


s32 itemObjGetParam(u16 arg0) {
    u8 *entry;

    entry = itemObjFind(arg0);
    if (entry != NULL) {
        return entry[1];
    }
    return 0xFF00;
}
