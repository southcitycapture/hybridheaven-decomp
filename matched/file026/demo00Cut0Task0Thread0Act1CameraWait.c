#include "context.h"
s32 demoTimeElapsed(u64 time);
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 {
    u8 pad[0x2C];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *unk2C;
};
struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 {
    u8 pad[0xE8];
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct2 *unkE8;
};
s32 demoTimeElapsed(u64 time);

extern f32 D_801FBCBC;
extern f32 D_801FBCC0;
extern f32 D_801FBCC4;
extern f32 D_801FBCC8;
extern f32 D_801FBCCC;
extern f32 D_801FBCD0;

struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

extern const f32 D_801FBCBC__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCC0__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCC4__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCC8__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCCC__load_demo00Cut0Task0Thread0Act1CameraWait;
extern const f32 D_801FBCD0__load_demo00Cut0Task0Thread0Act1CameraWait;
s32 demo00Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut0Task0Thread0Act1CameraWait_Struct *temp_v1;

    if (demoTimeElapsed(0x01312D00) != 0) {
        return 2;
    }
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk30 = temp_v1->unk30 + (-0.004f);
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk34 = temp_v1->unk34 + 0.089666665f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk38 = temp_v1->unk38 + 0.818f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk3C = temp_v1->unk3C + 0.029666666f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk40 = temp_v1->unk40 + 0.005f;
    temp_v1 = *(struct demo00Cut0Task0Thread0Act1CameraWait_Struct **)(*(u8 **)((u8 *)&D_801BBBF0 + 0xE8) + 0x2C);
    temp_v1->unk44 = temp_v1->unk44 + 0.339f;
    return 1;
}
