#include "common.h"

typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;
extern demo10Cut0Task0Thread0Act19CameraWait_Struct D_801E5200;
extern s32 demoCopyTask(s32, void *);
s32 demoTimeElapsed(u64 time);
extern void demo10FallSpritesRandReset(void);
extern void demo10FallSpritesSpawn(f32, f32, f32, f32, f32, f32, f32, f32);
extern void demo10FallSpritesSetParams(void *arg0);
typedef struct demo10Cut0Task0Thread0Act0CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act0CameraWait_Struct;
extern void demoCamSetFov(f32);
extern void demoCamMoveStart(void);
s32 demo10Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    s32 sp28[0x1F8 / 4];

    demoCopyTask(3, sp28);
    if (sp28[3] < 2) {
        return 0;
    }
    demo10FallSpritesRandReset();
    demo10FallSpritesSpawn(10.0f, 50.0f, 80.0f, 70.0f, 1.0f, 2.0999999f, 0.100000001f, 0.200000003f);
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk0 = 10.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk4 = 50.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk8 = 80.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unkC = 1.0f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk10 = 2.0999999f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk14 = 0.100000001f;
    ((demo10Cut0Task0Thread0Act0CameraWait_Struct *)&D_801E5200)->unk18 = 0.200000003f;
    demo10FallSpritesSetParams(&D_801E5200);
    if (demoTimeElapsed(0) != 0) {
        demoCamSetFov(20.0f);
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
