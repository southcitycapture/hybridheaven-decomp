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
extern const u8 D_8025CC88[];
extern void gobjSetMidProc(void *, s32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj047ChildACamByPlayerX(void *, s32);
void obj047ChildACamByPlayerX2(void *arg0, s32 arg1) {
    if ((-610.0f) <= D_801BBCD0->unk2C->unk4) {
        camera_changeEX(D_8025CC88, 0x2A6, arg0, 0, 1,
            0.0f, (-550.0f), -180.0f, -30.0f, 0.0f,
            (-605.0f), -185.0f, 0.0f, 0.0f, 55.0f, -1, -1);
        gobjSetMidProc(arg0, obj047ChildACamByPlayerX);
    }
}
