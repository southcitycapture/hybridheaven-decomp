#include "context.h"

extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern struct camChangeToYaw_Struct0 *D_801BBCD8;
extern void camDefaultEyeAt(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
extern const u8 D_80189558[];

struct camChangeToDefault_Struct1 {
    u8 pad[0x1C];
    f32 unk1C;
};

struct camChangeToDefault_Struct0 {
    u8 pad[0x2C];
    struct camChangeToDefault_Struct1 *unk2C;
};

void camChangeToDefault(s32 arg0) {
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;

    camDefaultEyeAt(&sp64, &sp60, &sp5C, &sp58, &sp54, &sp50);
    camera_changeEX(D_80189558, 0xE6, arg0, 2, 1, 0.0f, sp64, sp60, sp5C, 0.0f, sp58, sp54, sp50, 0.0f, ((struct camChangeToDefault_Struct0 *)D_801BBCD8)->unk2C->unk1C, -1, -1);
}
