#include "common.h"

struct demo10Sprite1138Create_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    f32 unkA0;
    f32 unkA4;
    f32 unkA8;
    f32 unkAC;
    u16 unkB0;
    u16 unkB2;
};

extern void *gobjCreateChild(s32, void *);
extern u8 D_801DA6F0[];
extern s32 gDemoMeshObj;

s32 demo10Sprite1138Create(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    struct demo10Sprite1138Create_Struct *temp_v0;

    temp_v0 = gobjCreateChild((s32) gDemoMeshObj, D_801DA6F0);
    if (temp_v0 == NULL) {
        return 0;
    }
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = 0.0f;
    temp_v0->unkA0 = 0.0f;
    temp_v0->unkA4 = 0.0f;
    temp_v0->unkA8 = arg3;
    temp_v0->unkAC = arg4;
    temp_v0->unkB0 = 0;
    temp_v0->unkB2 = arg5;
    return 1;
}
