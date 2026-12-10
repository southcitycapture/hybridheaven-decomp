#include "context.h"

u16 itemObjNewId() {
    s32 i;
    s32 j;
    s32 t;

    if (*(u16 *)&gItemObjIdWrapped == 0) {
        t = *(u16 *)&gItemObjNextId;
        if (t >= 0x80F7) {
            *(u16 *)&gItemObjIdWrapped = 1;
            *(u16 *)&gItemObjNextId = 1;
        } else {
            *(u16 *)&gItemObjNextId = t + 1;
            return t;
        }
    }
    for (i = 0; i != 0x80F6; i++) {
        for (j = 0; j < 48; j++) {
            if (((&gItemObjSlots)[j * 12] & 1) &&
                *(u16 *)&gItemObjNextId == *(u16 *)(&gItemObjSlots + j * 12 + 2)) {
                break;
            }
            if (j == 47) {
                return (*(u16 *)&gItemObjNextId)++;
            }
        }
    }
    return 0;
}
