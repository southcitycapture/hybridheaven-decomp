#include "common.h"

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructC {
    u8 pad0[4];
    f32 unk4;
} demo22Cut0Task0Thread0Act8CameraWait_StructC;

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructB {
    u8 pad0[0x2C];
    demo22Cut0Task0Thread0Act8CameraWait_StructC *unk2C;
} demo22Cut0Task0Thread0Act8CameraWait_StructB;

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructA {
    u8 pad0[0x24];
    demo22Cut0Task0Thread0Act8CameraWait_StructB *unk24;
} demo22Cut0Task0Thread0Act8CameraWait_StructA;

typedef struct demo22Cut0Task0Thread0Act8CameraWait_StructV {
    u8 pad0[8];
    demo22Cut0Task0Thread0Act8CameraWait_StructA *unk8;
} demo22Cut0Task0Thread0Act8CameraWait_StructV;

extern void D_8038C158(void);
extern f32 D_801E9CA8;
extern u8 func_801DAAF0[];

s32 demo22Cut0Task0Thread0Act8CameraWait(s32 arg0, s32 arg1) {
    demo22Cut0Task0Thread0Act8CameraWait_StructV *v;

    if (demoTimeElapsed(0x019F09FE) != 0) {
        D_8038C158();
        v = *(demo22Cut0Task0Thread0Act8CameraWait_StructV **)(func_801DAAF0 + 0x24);
        D_801E9CA8 = v->unk8->unk24->unk2C->unk4;
        v = *(demo22Cut0Task0Thread0Act8CameraWait_StructV **)(func_801DAAF0 + 0x24);
        v->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 9;
    }
    return 8;
}
