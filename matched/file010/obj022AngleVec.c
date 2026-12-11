#include "context.h"

typedef struct obj022AngleVec_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022AngleVec_Struct;

f32 func_8001EAD0(s16);
f32 func_8001EB64(s16);

void obj022AngleVec(s16 arg0, obj022AngleVec_Struct *arg1) {
    arg1->unk0 = 20.0f * func_8001EAD0(arg0);
    arg1->unk8 = 20.0f * func_8001EB64(arg0);
    arg1->unk4 = 0.0f;
}
