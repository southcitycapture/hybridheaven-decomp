#include "context.h"

struct itemObjClearTemp_StructQ {
    u8 f0;
    u8 p1;
    u16 f2;
    u8 pad[8];
};

void itemObjClearTemp(void) {
    s32 i;

    for (i = 0; i < 48; i++) {
        if (((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f0 & 1) {
            if (((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f2 != 0 && ((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f2 < 0x8000) {
                ((struct itemObjClearTemp_StructQ *)&gItemObjSlots)[i].f0 = 0;
            }
        }
    }
}
