#include "context.h"

extern f32 D_8024EDE4;
extern f32 D_8024EDE8;
extern f32 D_8024EDEC;
extern f32 D_8024EDF0;
extern s32 D_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);

void obj112CamMiddle(void *arg0, void *arg1) {
    f32 temp;

    temp = D_801BBCD0->unk2C->unk4;
    D_801C3DC8((s32)arg0, temp, 262.0f, 311.1f, temp, 256.299988f, 249.300003f, 0.200000003f, 35.0f);
    if (func_801C3D20((-622.0f), 105.0f, 19.0f) != 0) {
        gobjSetMidProc(arg0, obj112CamWest);
    }
    if (func_801C3D20(380.0f, 108.0f, 19.0f) != 0) {
        gobjSetMidProc(arg0, obj112CamEast);
    }
}
