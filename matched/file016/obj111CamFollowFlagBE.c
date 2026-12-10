#include "common.h"
struct obj112Choose_Inner {
    u8 pad[4];
    f32 unk4;
};
struct obj112Choose_Outer {
    u8 pad[0x2C];
    struct obj112Choose_Inner *unk2C;
};
extern struct obj112Choose_Outer *D_801BBCD0;
void gobjSetMidProc(void *, void *);
extern s32 func_801C3D20(f32, f32, f32);
void obj111CamToFixedA(s32 arg0, s32 arg1);
void obj111CamToFixedB(s32 arg0, s32 arg1);


extern f32 D_8024ED90;
extern s32 B_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);

extern const f32 D_8024ED90__load_obj111CamFollowFlagBE;
void obj111CamFollowFlagBE(s32 arg0, s32 arg1) {
    f32 temp;

    temp = *(f32 *)((s32)D_801BBCD0->unk2C + 4);
    B_801C3DC8(arg0, temp + 110.0f, 55.0f, 75.0f, temp, 10.0f, 75.0f, 0.2f, 35.0f);
    if (func_801C3D20(221.0f, 42.0f, 17.0f) != 0) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedA);
        return;
    }
    if (func_801C3D20(-464.0f, 40.0f, 17.0f) != 0) {
        gobjSetMidProc((void *)arg0, (void *)obj111CamToFixedB);
    }
}
