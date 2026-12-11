#include "context.h"

extern u8 obj022LightShift[];

typedef struct obj022LightPulse_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    s16 unk90;
    s16 unk92;
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} obj022LightPulse_Struct;

void obj022LightPulse(obj022LightPulse_Struct *arg0, s32 arg1) {
    u8 sp27;
    u8 sp26;
    s16 temp_v0;
    s16 temp_v0_2;

    sp26 = (u8) (u32) (((f64) (func_8001EB64(arg0->unk94) + 1.0f) * 0.5 * 60.0) + 50.0);
    sp27 = (u8) (u32) (((f64) (func_8001EB64((s16) (arg0->unk94 + 0x1000)) + 1.0f) * 0.5 * 50.0) + 30.0);
    lightSetAmbient(0, 0x14, 0x14, sp26);
    lightSetColor(0, sp27, 0, 0);
    temp_v0 = arg0->unk94;
    if (temp_v0 < 0) {
        arg0->unk94 = (s16) (temp_v0 + 0x200);
    } else {
        arg0->unk94 = (s16) (temp_v0 + 0x60);
    }
    temp_v0_2 = arg0->unk94;
    if (temp_v0_2 & 0x1000) {
        arg0->unk94 = (s16) ((temp_v0_2 & 0x1FFF) - 0x2000);
    } else {
        arg0->unk94 = (s16) (temp_v0_2 & 0x1FFF);
    }
    if (arg0->unk3C++ >= 0x67) {
        arg0->unk90 = -0x1000;
        arg0->unk92 = -0x1000;
        arg0->unk96 = 0;
        arg0->unk98 = -0x1000;
        arg0->unk9A = 0x43;
        gobjSetMidProc(arg0, (s32) obj022LightShift);
    }
}
