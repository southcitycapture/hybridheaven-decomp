#include "context.h"



f32 mathSinTbl13(s16);
s16 mathAtan2Tbl13(f32, f32);
void sndSetParam(u16, s32, s16);
extern sndSetPanByDir_Struct1 *D_801BBCD8;

void sndSetPanByDir(f32 arg0, f32 arg1, f32 arg2, u16 arg3) {
    sndSetPanByDir_Struct2 *temp_v1;
    s16 temp_a0;
    s16 sp18;

    temp_v1 = D_801BBCD8->unk2C;
    sp18 = mathAtan2Tbl13(temp_v1->unk3C - temp_v1->unk30, temp_v1->unk44 - temp_v1->unk38);
    temp_v1 = D_801BBCD8->unk2C;
    temp_a0 = (s16) (sp18 - mathAtan2Tbl13(arg0 - temp_v1->unk30, arg2 - temp_v1->unk38)) & 0x1FFF;
    sndSetParam(arg3, 2, (s16) (s32) (mathSinTbl13(temp_a0) * 127.0f));
}
