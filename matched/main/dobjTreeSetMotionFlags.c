#include "common.h"


struct dobjTreeSetMotionFlags_Sub {
    u8 pad0[0x62];
    u16 unk62;
};

struct dobjTreeSetMotionFlags_Obj {
    struct dobjTreeSetMotionFlags_Obj *unk0;
    u8 pad4[4];
    struct dobjTreeSetMotionFlags_Obj *unk8;
    u8 padC[0x20];
    struct dobjTreeSetMotionFlags_Sub *unk2C;
};

void dobjTreeSetMotionFlags(struct dobjTreeSetMotionFlags_Obj *arg0, u16 arg1, u8 arg2, u8 arg3)
{
    struct dobjTreeSetMotionFlags_Sub *sub;

    switch (arg2) {
    case 1:
        sub = arg0->unk2C;
        sub->unk62 = sub->unk62 | arg1;
        break;
    case 2:
        sub = arg0->unk2C;
        sub->unk62 = sub->unk62 & ~arg1;
        break;
    case 3:
        sub = arg0->unk2C;
        sub->unk62 = sub->unk62 ^ arg1;
        break;
    case 0:
    default:
        arg0->unk2C->unk62 = arg1;
        break;
    }
    if (arg0->unk8 != 0) {
        dobjTreeSetMotionFlags(arg0->unk8, arg1, arg2, 1);
    }
    if (arg3 != 0) {
        if (arg0->unk0 != 0) {
            dobjTreeSetMotionFlags(arg0->unk0, arg1, arg2, 1);
        }
    }
}
