#include "context.h"

struct mathRotVecXY_Struct {
    f32 unk0;
    f32 unk4;
};

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);

void mathRotVecXY(struct mathRotVecXY_Struct *arg0, s16 arg1) {
    f32 sp24;
    f32 sp20;

    sp20 = mathCosTbl13(arg1);
    sp24 = (arg0->unk0 * sp20) - (mathSinTbl13(arg1) * arg0->unk4);
    sp20 = mathSinTbl13(arg1);
    arg0->unk4 = (mathCosTbl13(arg1) * arg0->unk4) + (arg0->unk0 * sp20);
    arg0->unk0 = sp24;
}
