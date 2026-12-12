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
extern const u8 D_8025CB70[];
extern void gobjSetMidProc(void *, s32);
extern void sndPlay(s32);
extern void sndPlayMusic(s32);
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void obj047ChildACamLine272();
void obj047ChildACamLine25F(void *arg0, s32 arg1) {
    if ((-610.0f) <= D_801BBCD0->unk2C->unk4) {
        camera_changeEX(D_8025CB70, 0x25F, arg0, 0, 1, 0.0f, (-539.0f), -197.0f, -40.0f, 0.0f, (-610.0f), -179.0f, -5.0f, 0.0f, 55.0f, -1, -1);
        func_801C3B2C(2);
        func_801C3B10(1);
        sndPlay(0x65D);
        sndPlayMusic(0x49);
        gobjSetMidProc(arg0, &obj047ChildACamLine272);
    }
}
