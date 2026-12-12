#include "context.h"

extern void sndPlay2(s32);
extern u8 D_8025C7E8;

typedef struct obj114ChildHitSound_Struct {
    u8 pad[0x98];
    u16 unk98;
} obj114ChildHitSound_Struct;

void obj114ChildHitSound(obj114ChildHitSound_Struct *arg0) {
    if (D_8025C7E8 != 0) {
        if (arg0->unk98 == 0) goto case0a;
        if (arg0->unk98 == 1) goto case1a;
        if (arg0->unk98 == 2) goto case2a;
        if (arg0->unk98 != 3) return;
        goto case3a;
case0a:
        sndPlay2(0x5CC);
        return;
case1a:
        sndPlay2(0x5CD);
        return;
case2a:
        sndPlay2(0x5CE);
        return;
case3a:
        sndPlay2(0x5CF);
        return;
    } else {
        if (arg0->unk98 == 0) goto case0b;
        if (arg0->unk98 == 1) goto case1b;
        if (arg0->unk98 == 2) goto case2b;
        if (arg0->unk98 != 3) return;
        goto case3b;
case0b:
        sndPlay2(0x577);
        return;
case1b:
        sndPlay2(0x578);
        return;
case2b:
        sndPlay2(0x579);
        return;
case3b:
        sndPlay2(0x57A);
        return;
    }
}
