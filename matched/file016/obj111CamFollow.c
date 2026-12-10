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
typedef struct obj111CamShowPoint_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj111CamShowPoint_Struct;
void obj111CamShowPoint(obj111CamShowPoint_Struct *arg0, void *arg1);

extern u8 obj111CamFollowLow[];
extern f32 D_8024EDB0__load_obj111CamFollow;
extern s32 D_80133A24(s32);
extern s32 B_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);

void obj111CamFollow(void *arg0, void *arg1) {
    f32 t = D_801BBCD0->unk2C->unk4;
    B_801C3DC8(arg0, t + 110.0f, 55.0f, 75.0f, t, 10.0f, 75.0f, 0.2f, 35.0f);
    if (D_80133A24(0xBD) == 0 && D_801BBCD0->unk2C->unk4 <= 30.0f) {
        gobjSetMidProc(arg0, obj111CamShowPoint);
        return;
    }
    if (D_801BBCD0->unk2C->unk4 <= D_8024F4F0 + 80.0f) {
        gobjSetMidProc(arg0, obj111CamFollowLow);
    }
    if (func_801C3D20(221.0f, 42.0f, 17.0f)) {
        gobjSetMidProc(arg0, obj111CamToFixedA);
    }
    if (D_80133A24(0xBE)) {
        gobjSetMidProc(arg0, obj111CamFollowFlagBE);
    }
}
