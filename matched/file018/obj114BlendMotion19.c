#include "context.h"



extern void obj114BlendMotion20();

void obj114BlendMotion19(obj114BlendMotion19_Struct *arg0, s32 arg1) {
    obj114BlendMotion19_StructInner *sp2C;

    sp2C = arg0->unk5C;
    arg0->unk2C = arg0->unk2C | 0x80;
    if (obj114FightUpdate() == 0 && func_8012CE9C(arg1, sp2C, D_80258F18, 0xA) == 0 && func_80010550(arg1, sp2C) != 0) {
        sp2C->unk78 = 1;
        arg0->unk2C = arg0->unk2C & ~0x80;
        D_8025C704 = 1;
        gobjSetMidProc(arg0, &obj114BlendMotion20);
    }
}
