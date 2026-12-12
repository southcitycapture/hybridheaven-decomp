#include "common.h"




s16 mathAtan2Tbl13(f32, f32);                        /* extern */
extern camChangeFinishInstant_Struct gGameWork;

void camChangeFinishInstant(void) {
    camChangeFinishInstant_StructInner *temp_v0;

    gGameWork.unk2AD = 0;
    gGameWork.unk2B5 = 0;
    gGameWork.unk2B0 = 0;
    if ((gGameWork.unk254 == 0) && (gGameWork.unk255 == 0) && (gGameWork.unk256 == 0)) {
        temp_v0 = gGameWork.unkE8->unk2C;
        gGameWork.unk232 = mathAtan2Tbl13(temp_v0->unk44 - temp_v0->unk38, temp_v0->unk3C - temp_v0->unk30);
    }
}
