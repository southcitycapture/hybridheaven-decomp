#include "common.h"
extern s32 B_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_801BBCD0;
void gobjSetMidProc(void *, void *);
extern s32 doorIsPassing();
extern void func_801BF1B0(s32);
extern s32 func_801C3D20(f32, f32, f32);


typedef struct obj112CamWest_StructInner {
    u8 pad0[0xC];
    f32 unkC;
} obj112CamWest_StructInner;

typedef struct obj112CamWest_StructOuter {
    u8 pad0[0x2C];
    obj112CamWest_StructInner *unk2C;
} obj112CamWest_StructOuter;

extern f32 D_8024EDDC;
extern f32 D_8024EDE0;
void obj112CamMiddle(void *arg0, void *arg1);
void obj112Idle(s32 arg0, s32 arg1);

void obj112CamWest(void *arg0, s32 arg1) {
    f32 t;

    t = ((obj112CamWest_StructOuter *)D_801BBCD0)->unk2C->unkC;
    B_801C3DC8((s32)arg0, (-635.0f), 320.0f, t + 130.0f, (-635.0f), 270.0f, t, (0.20000000298023224f), 35.0f);
    if (func_801C3D20(-588.0f, 125.0f, 19.0f) != 0) {
        gobjSetMidProc(arg0, obj112CamMiddle);
    }
    if (doorIsPassing() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc(arg0, obj112Idle);
    }
}
