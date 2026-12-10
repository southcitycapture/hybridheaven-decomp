#include "context.h"

extern f32 D_801E9CA8;
extern f32 D_801EA4F0;
extern f32 D_801EA4F4;
extern f32 D_801EA4F8;
extern f32 D_801EA4FC;

s32 demo22Cut0Task0Thread0Act10CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64) 0x0246E2BC) != 0) {
        func_8038BE98(33.2999992f);
        demoCamSetEye((-5.9000001f), 7.30000019f, 27.9f);
        D_8038BD88(0.5f, 16.7999992f, 49.9f);
        (*(demo22Cut0Task0Thread0Act8CameraWait_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C->unk4 = D_801E9CA8;
        return 0xB;
    }
    return 0xA;
}
