#include "common.h"

extern f32 func_8001EAD0(s32);
extern f32 func_8001EB64(s32);
extern f32 func_8002FC20(f32, f32);

typedef struct battleSetKnockback_C { u8 pad0[0x12]; s16 unk12; } battleSetKnockback_C;
typedef struct battleSetKnockback_B { u8 pad0[0x2C]; battleSetKnockback_C *unk2C; } battleSetKnockback_B;
typedef struct battleSetKnockback_A { u8 pad0[0x24]; battleSetKnockback_B *unk24; } battleSetKnockback_A;
typedef struct battleSetKnockback_Dst {
    u8 pad0[0x365];
    u8 unk365;
    u8 pad366[2];
    Vec3f unk368;
} battleSetKnockback_Dst;

void battleSetKnockback(s32 arg0, void *arg1, Vec3f arg2, u8 arg3) {
    f32 d;
    s32 raw;

    d = func_8002FC20(arg2.x * arg2.x + arg2.z * arg2.z, arg2.x);
    if (d <= 1.0) {
        raw = ((battleSetKnockback_A *)arg0)->unk24->unk2C->unk12 + 0x1000;
        arg2.x = func_8001EAD0((s16)raw);
        arg2.z = func_8001EB64((s16)raw);
        arg2.y = 0.0f;
    } else {
        arg2.x /= d;
        arg2.y /= d;
        arg2.z /= d;
    }
    ((battleSetKnockback_Dst *)arg1)->unk368 = arg2;
    ((battleSetKnockback_Dst *)arg1)->unk365 = arg3;
}
