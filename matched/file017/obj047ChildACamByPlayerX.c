#include "common.h"

typedef struct obj047ChildAWaitPlayerY_Inner {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
} obj047ChildAWaitPlayerY_Inner;
typedef struct obj047ChildAWaitPlayerY_Outer {
    u8 pad[0x2C];
    obj047ChildAWaitPlayerY_Inner *unk2C;
} obj047ChildAWaitPlayerY_Outer;
extern obj047ChildAWaitPlayerY_Outer *D_801BBCD0;
extern const u8 D_8025CC18[];
extern const u8 D_8025CC50[];
extern void gobjSetMidProc(void *, s32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj047ChildACamByPlayerX2(void *arg0, s32 arg1);
extern void obj047ChildACamLine2B4();
void obj047ChildACamByPlayerX(void *arg0, s32 arg1) {
    f32 v;

    v = D_801BBCD0->unk2C->unk4;
    if (v >= -560.0f) {
        camera_changeEX(D_8025CC18, 0x291, arg0, 0, 1, 0.0f, (-549.0f), -184.0f, -29.0f, 0.0f, -300.0f, -500.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildACamLine2B4);
        return;
    }
    if (v <= -620.0f) {
        camera_changeEX(D_8025CC50, 0x298, arg0, 0, 1, 0.0f, (-550.0f), -180.0f, 0.0f, 0.0f, (-605.0f), -185.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildACamByPlayerX2);
    }
}
