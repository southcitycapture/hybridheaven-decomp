#include "common.h"




s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);

extern struct demo00Cut2Task0Thread0Act11CameraWait_Struct1 gGameWork;
extern f32 D_801FC2F8;
extern f32 D_801FC2FC;
extern f32 D_801FC300;
extern f32 D_801FC304;
extern f32 D_801FC308;
extern f32 D_801FC30C;
extern f32 D_801FC310;

extern const f32 D_801FC2F8__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC2FC__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC300__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC304__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC308__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC30C__load_demo00Cut2Task0Thread0Act11CameraWait;
extern const f32 D_801FC310__load_demo00Cut2Task0Thread0Act11CameraWait;
s32 demo00Cut2Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        demoCamSetEye((-187.7f), 14.3f, -20.1f);
        D_8038BD88((-195.8f), 14.3f, -5.0f);
        return 0xC;
    }
    gGameWork.unkE8->unk2C->unk30 = gGameWork.unkE8->unk2C->unk30 + 0.0016666667f;
    gGameWork.unkE8->unk2C->unk34 = gGameWork.unkE8->unk2C->unk34 + (-0.024166666f);
    gGameWork.unkE8->unk2C->unk38 = gGameWork.unkE8->unk2C->unk38 + 0.083333336f;
    return 0xB;
}
