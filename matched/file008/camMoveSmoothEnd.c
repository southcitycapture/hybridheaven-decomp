#include "context.h"

void camMoveSmoothEnd(s32 arg0, s32 arg1) {
    camChangeFinishInstant_StructInner *temp_v0;

    D_801BBBF0.unk2AD = 0;
    D_801BBBF0.unk2B5 = 0;
    temp_v0 = D_801BBBF0.unkE8->unk2C;
    D_801BBBF0.unk232 = func_8001EF38(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    gobjSetMidProc(arg0, arg1);
}
