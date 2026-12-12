#include "context.h"

typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;

f32 mathSinTbl13(s16);
f32 mathCosTbl13(s16);

void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1) {
    arg1->unk0 = 20.0f * mathSinTbl13(arg0);
    arg1->unk8 = 20.0f * mathCosTbl13(arg0);
    arg1->unk4 = 0.0f;
}
