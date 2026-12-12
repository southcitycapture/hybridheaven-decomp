#include "common.h"

extern u8 D_8025C705;

struct obj114ChildTakeSlot_Struct {
    u8 pad[0x98];
    s16 unk98;
};

void obj114ChildTakeSlot(struct obj114ChildTakeSlot_Struct *arg0) {
    arg0->unk98 = D_8025C705 & 3;
    D_8025C705 += 1;
}
