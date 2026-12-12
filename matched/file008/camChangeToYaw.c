#include "common.h"

struct camChangeToYaw_Struct1 {
    u8 pad[0x1C];
    f32 unk1C;
};

struct camChangeToYaw_Struct0 {
    u8 pad[0x2C];
    struct camChangeToYaw_Struct1 *unk2C;
};

extern s32 camEyeAtForYaw(s16, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8018959C[];
extern struct camChangeToYaw_Struct0 *D_801BBCD8;

void camChangeToYaw(s32 arg0, s16 arg1) {
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;

    camEyeAtForYaw(arg1, &sp64, &sp60, &sp5C, &sp58, &sp54, &sp50);
    camera_changeEX(D_8018959C, 0xFB, arg0, 2, 1, 0.0f, sp64, sp60, sp5C, 0.0f, sp58, sp54, sp50, 0.0f, D_801BBCD8->unk2C->unk1C, -1, -1);
}
