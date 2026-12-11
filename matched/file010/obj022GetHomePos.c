#include "context.h"

typedef struct obj022GetHomePos_SubStruct {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} obj022GetHomePos_SubStruct;

typedef struct obj022GetHomePos_Struct {
    u8 pad0[0x38];
    obj022GetHomePos_SubStruct *unk38;
} obj022GetHomePos_Struct;

typedef struct obj022GetHomePos_Out {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} obj022GetHomePos_Out;

void obj022GetHomePos(obj022GetHomePos_Struct *arg0, obj022GetHomePos_Out *arg1) {
    arg1->unk0 = (f32) ((f64) (f32) arg0->unk38->unk6 / 10.0);
    arg1->unk4 = (f32) ((f64) (f32) arg0->unk38->unk8 / 10.0);
    arg1->unk8 = (f32) ((f64) (f32) arg0->unk38->unkA / 10.0);
}
