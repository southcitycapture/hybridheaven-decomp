#include "context.h"

void camMoveSmoothEnd(s32 arg0, s32 arg1) {
    camChangeFinishInstant_StructInner *temp_v0;

    gGameWork.unk2AD = 0;
    gGameWork.unk2B5 = 0;
    temp_v0 = gGameWork.unkE8->unk2C;
    gGameWork.unk232 = mathAtan2Tbl13(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    gobjSetMidProc(arg0, arg1);
}
