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
void obj112Choose(void *arg0, void *arg1);


typedef struct obj112Main_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj112Main_Struct;

typedef struct obj112Main_Inner {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj112Main_Inner;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_8024EC60[];
extern const u8 D_8024EC98[];
extern f32 D_8024EDCC;
extern f32 D_8024EDD0;
extern f32 D_8024EDD4;
extern f32 D_8024EDD8;

void obj112Main(obj112Main_Struct *arg0, s32 arg1) {
    obj112Main_Inner *p;

    if (arg0->unk3C++ >= 15) {
        p = (obj112Main_Inner *)D_801BBCD0->unk2C;
        if (p->unk4 < 0.0f) {
            camera_changeEX(D_8024EC60, 0x375, arg0, 0, 1, 0.0f, -635.0f, 320.0f, p->unkC + 130.0f, 0.0f, -635.0f, 270.0f, p->unkC + 50.0f, 0.2f, 35.0f, -1, -1);
        } else {
            camera_changeEX(D_8024EC98, 0x37A, arg0, 0, 1, 0.0f, 395.0f, 320.0f, p->unkC + 130.0f, 0.0f, 395.0f, 270.0f, p->unkC + 50.0f, 0.2f, 35.0f, -1, -1);
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj112Choose);
    }
}
