#include "common.h"
typedef struct motionReadJointKey_Struct6 {
    s16 v[3];
} motionReadJointKey_Struct6;
typedef struct motionReadJointKey_StructC {
    motionReadJointKey_Struct6 *unk0;
    u8 pad4[8];
    u8 unkC;
} motionReadJointKey_StructC;
extern struct motionReadJointKey_StructC gMotionHeader;
void motionLoadHeader(s32 arg0);
typedef struct func_8000E748_Struct {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8000E748_Struct;


typedef struct func_8000E748_StructD {
    u8 pad0[8];
    u16 unk8;
    u16 unkA;
} func_8000E748_StructD;

f32 func_8000E748(func_8000E748_Struct *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4) {
    f32 max;
    s32 v;

    motionLoadHeader(arg0->unk0);
    *arg4 = (u32)((f32)(u32)(((func_8000E748_StructD *)&gMotionHeader)->unkA & 0xFFFF7FFF & 0xFFFF) * arg0->unk8 * 1.00000000000000000001 + 0.5);
    *arg3 = *arg4 | (((func_8000E748_StructD *)&gMotionHeader)->unkA & 0x8000);
    v = *arg4;
    if (v > 0) {
        *arg4 = v - 1;
        v = *arg4;
    }
    max = (f32)(u32)((func_8000E748_StructD *)&gMotionHeader)->unk8 - 1.0;
    if (v != 0) {
        *arg1 = (f32)(u32)arg0->unk4 * max / (f32)(u32)v;
        *arg2 = *arg1 - (s32)*arg1;
        if (max <= *arg1) {
            *arg1 = max;
            *arg2 = 0.0f;
        }
    } else {
        *arg1 = 0.0f;
        *arg2 = 0.0f;
    }
    return max;
}
