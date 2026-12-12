#include "context.h"

struct mathRotVecYZ_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
};

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void mathRotVecYZ(struct mathRotVecYZ_Struct *arg0, s16 arg1) {
    f32 sp24;
    f32 sp20;

    sp20 = mathCosTbl13(arg1);
    sp24 = (arg0->unk4 * sp20) - (mathSinTbl13(arg1) * arg0->unk8);
    sp20 = mathSinTbl13(arg1);
    arg0->unk8 = (mathCosTbl13(arg1) * arg0->unk8) + (arg0->unk4 * sp20);
    arg0->unk4 = sp24;
}
