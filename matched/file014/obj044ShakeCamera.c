#include "common.h"

struct obj044ShakeCamera_StructB { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct obj044ShakeCamera_StructA { u8 pad[0x2C]; struct obj044ShakeCamera_StructB *unk2C; };
extern struct obj044ShakeCamera_StructA *D_801BBCD8;
extern const u8 D_8024A53C[];
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj044ShakeCamera_StructC { u8 pad[0xA0]; f32 unkA0; };
void obj044ShakeCamera(struct obj044ShakeCamera_StructC *arg0, s32 arg1) {

    camera_changeEX(D_8024A53C, 0x25B, (s32)arg0, 0, 1, 0.0f, D_801BBCD8->unk2C->unk30, arg0->unkA0 + D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
    arg0->unkA0 = (f32)((f64)arg0->unkA0 * -1);
    if (!(arg1 % 2)) {
    } else {
        arg0->unkA0 = (f32)((f64)arg0->unkA0 * 0.6);
    }
}
