#include "context.h"

typedef struct obj022VecAngle_Struct {
    f32 unk0;
    u8 pad4[4];
    f32 unk8;
} obj022VecAngle_Struct;

extern s16 mathAtan2Tbl13(f32, f32);

s16 obj022VecAngle(obj022VecAngle_Struct *arg0) {
    return mathAtan2Tbl13(arg0->unk0, arg0->unk8);
}
