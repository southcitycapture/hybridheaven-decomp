#include "common.h"
void *demoGetTask(s32 arg0);
extern s32 func_801DAAF0[];

extern s32 demo25Actor11DIsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern f32 D_801E7934;

typedef struct demo25Cut0Task4Thread3Act16_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Struct;

typedef struct demo25Cut0Task4Thread3Act16_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo25Cut0Task4Thread3Act16_Vec;

s32 demo25Cut0Task4Thread3Act16(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread3Act16_Vec *temp_v0;

    if (((demo25Cut0Task4Thread3Act16_Struct *)demoGetTask(0))->unkC >= 0x17) {
        return 0x11;
    }
    if ((demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0) || (demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0)) {
        temp_v0 = *(demo25Cut0Task4Thread3Act16_Vec **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)func_801DAAF0[9] + 8) + 8) + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x654, 1.20000005f, 1.0f);
    }
    return 0x10;
}
