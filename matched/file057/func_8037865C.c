#include "context.h"

struct func_8037865C_Struct {
    u8 pad4[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x3D];
    u16 unk48;
    u8 pad4A[8];
    u8 unk52;
    u8 unk53;
    u8 unk54;
    u8 unk55;
};
extern struct func_8037865C_Struct gPlayerParams;

void func_8037865C(void) {
    u8 v;

    v = (u32) ((f64) ((f32) (gPlayerParams.unkA + gPlayerParams.unk52 + gPlayerParams.unk53 + gPlayerParams.unk54 + gPlayerParams.unk55 + gPlayerParams.unk4 + 6) / 6.0f) + 0.5);
    if (gPlayerParams.unk48 < v) {
        gPlayerParams.unk48 = v;
    }
}
