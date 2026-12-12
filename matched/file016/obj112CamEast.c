#include "common.h"
extern s32 B_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_801BBCD0;
void gobjSetMidProc(void *, void *);
extern s32 doorIsPassing();
extern void func_801BF1B0(s32);
extern s32 func_801C3D20(f32, f32, f32);
void obj112CamMiddle(void *arg0, void *arg1);


extern f32 D_8024EDF4;
extern f32 D_8024EDF8;
void obj112Idle(s32 arg0, s32 arg1);

typedef struct obj112CamEast_StructInner {
    u8 pad[0xC];
    f32 y;
} obj112CamEast_StructInner;

typedef struct obj112CamEast_StructOuter {
    u8 pad[0x2C];
    obj112CamEast_StructInner *unk2C;
} obj112CamEast_StructOuter;

void obj112CamEast(s32 arg0, s32 arg1) {
    f32 y;

    y = ((obj112CamEast_StructOuter *)D_801BBCD0)->unk2C->y;
    B_801C3DC8(arg0, (395.0f), 320.0f, y + 130.0f, (395.0f), 270.0f, y, (0.20000000298023224f), 35.0f);
    if (func_801C3D20(342.0f, 125.0f, 19.0f) != 0) {
        gobjSetMidProc((void *)arg0, obj112CamMiddle);
    }
    if (doorIsPassing() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc((void *)arg0, obj112Idle);
    }
}
