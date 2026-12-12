#include "context.h"

extern void obj114CamLine310();



void obj114BlendMotion8(obj114BlendMotion8_Struct *arg0, s32 arg1) {
    obj114BlendMotion8_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate(arg0) == 0) && (func_8012CE9C(arg1, sp2C, D_80258F18, 0xA) == 0) && (func_80010550(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x40) + 0x40);
        arg0->unk9C = arg0->unk30;
        gobjSetMidProc(arg0, obj114CamLine310);
    }
}
