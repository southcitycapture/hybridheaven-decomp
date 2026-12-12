#include "common.h"

void *gobjCreateChild(s32 arg0, u8 *arg1);
extern u8 D_802503B4[];

typedef struct obj151GlowSpawn_Temp_v0 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad9C[0x4];
    s8 unkA0;
} obj151GlowSpawn_Temp_v0;

s32 obj151GlowSpawn(s32 arg0, f32 arg1, f32 arg2, f32 arg3, s8 arg4) {
    obj151GlowSpawn_Temp_v0 *temp_v0;

    temp_v0 = gobjCreateChild(arg0, D_802503B4);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg1;
        temp_v0->unk94 = arg2;
        temp_v0->unk98 = arg3;
        temp_v0->unkA0 = arg4;
        return 1;
    }
    return 0;
}
