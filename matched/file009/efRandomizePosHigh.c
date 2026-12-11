#include "context.h"

typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;

extern void efRandomizePos(s32 arg0, efRandomizePosHigh_Struct *arg1);

void efRandomizePosHigh(s32 arg0, efRandomizePosHigh_Struct *arg1) {
    efRandomizePos(arg0, arg1);
    arg1->unk8 = (f32) ((f64) arg1->unk8 + 18.0);
}
