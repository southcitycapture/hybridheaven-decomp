#include "context.h"

extern s32 randInt(s32);
extern f64 D_801E3570;
struct efRandomizePosHigh_Struct;

typedef struct efRandomizePos_In {
    u8 pad0[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efRandomizePos_In;

typedef struct efRandomizePos_Out {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efRandomizePos_Out;

void efRandomizePos(s32 arg0, struct efRandomizePosHigh_Struct *arg1) {
    efRandomizePos_In *in = (efRandomizePos_In *)arg0;
    efRandomizePos_Out *out = (efRandomizePos_Out *)arg1;

    out->unk4 = (f32) ((f64) (f32) (randInt(0x64) - 0x32) / 10.0 + (f64) in->unk6C);
    out->unk8 = (f32) ((f64) randInt(0x14) * 0.1 + (f64) in->unk70);
    out->unkC = (f32) ((f64) (f32) (randInt(0x64) - 0x32) / 10.0 + (f64) in->unk74);
}
