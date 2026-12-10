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
extern f32 D_8024F4F0;
void gobjSetMidProc(void *, void *);
extern s32 func_801C3D20(f32, f32, f32);
void obj111CamToFixedA(s32 arg0, s32 arg1);
extern void obj111CamFollowFlagBE();
extern void obj111CamFollow();


typedef struct obj111CamFollowLow_Struct2C {
    u8 pad0[4];
    f32 unk4;
} obj111CamFollowLow_Struct2C;

typedef struct obj111CamFollowLow_Struct {
    u8 pad0[0x2C];
    obj111CamFollowLow_Struct2C *unk2C;
} obj111CamFollowLow_Struct;
extern s32 B_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 D_80133A24(s32);

void obj111CamFollowLow(void *arg0, s32 arg1) {
    f32 t;

    t = (*(obj111CamFollowLow_Struct **)&D_801BBCD0)->unk2C->unk4;
    B_801C3DC8((s32)arg0, t + 68.0f, 2.0f, 75.0f, t, (-1.6f), 75.0f, (0.2f), 35.0f);
    if ((D_8024F4F0 + 85.0f) <= (*(obj111CamFollowLow_Struct **)&D_801BBCD0)->unk2C->unk4) {
        gobjSetMidProc(arg0, (void *)obj111CamFollow);
    }
    if (func_801C3D20(221.0f, 42.0f, 17.0f) != 0) {
        gobjSetMidProc(arg0, (void *)obj111CamToFixedA);
    }
    if (D_80133A24(0xBE) != 0) {
        gobjSetMidProc(arg0, (void *)obj111CamFollowFlagBE);
    }
}
