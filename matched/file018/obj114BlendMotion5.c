#include "context.h"
extern s32 obj114FightUpdate();
extern s32 func_8012CE9C(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern obj114BlendMotion16_StructGlobal D_80258F18;
extern s32 randInt(s32);

extern void obj114BlendMotion6();



void obj114BlendMotion5(obj114BlendMotion5_Struct *arg0, s32 arg1) {
    obj114BlendMotion5_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj114FightUpdate(arg0) == 0) && (func_8012CE9C(arg1, sp2C, D_80258F18, 0xA) == 0) && (func_80010550(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x40) + 0x40);
        arg0->unk9C = arg0->unk30;
        gobjSetMidProc(arg0, obj114BlendMotion6);
    }
}
