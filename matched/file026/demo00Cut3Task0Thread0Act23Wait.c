#include "common.h"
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
extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 D_801BBBF0;
extern f64 func_80034C24();
u64 demoTimeGetMicros();
s32 demoTimeElapsed(u64 time);
struct demo00Cut0Task0Thread0Act1CameraWait_Struct {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};


extern f64 D_801FD268;
extern f64 D_801FD270;
extern f64 D_801FD278;
extern f64 D_801FD280;
extern f64 D_801FD288;
extern f64 D_801FD290;
extern f64 D_801FD298;

#define FUNC_801F38C4_LERP(from, to, t) ((t) * ((to) - (from)) + (from))
#define FUNC_801F38C4_DEST ((struct demo00Cut0Task0Thread0Act1CameraWait_Struct *)D_801BBBF0.unkE8->unk2C)

s32 demo00Cut3Task0Thread0Act23Wait(s32 arg0, s32 arg1) {
    f64 t;

    if (demoTimeElapsed(0x061E0F75) != 0) {
        return 0x18;
    }
    t = (f32)(func_80034C24(demoTimeGetMicros()) / 1000000.0 - 99.6333331823349) / 3.0;
    FUNC_801F38C4_DEST->unk30 = FUNC_801F38C4_LERP(-15.5, -15.5, t);
    FUNC_801F38C4_DEST->unk34 = FUNC_801F38C4_LERP(8.0, 8.0, t);
    FUNC_801F38C4_DEST->unk38 = FUNC_801F38C4_LERP(76.8, 76.8, t);
    FUNC_801F38C4_DEST->unk3C = FUNC_801F38C4_LERP(-14.8, -14.8, t);
    FUNC_801F38C4_DEST->unk40 = FUNC_801F38C4_LERP(14.9, 25.0, t);
    FUNC_801F38C4_DEST->unk44 = FUNC_801F38C4_LERP(13.7, 13.7, t);
    return 0x17;
}
