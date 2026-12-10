#include "context.h"

extern f32 D_8024ED88;
extern f32 D_8024ED8C;

extern const f32 D_8024ED88__load_obj111CamFixedA;
extern const f32 D_8024ED8C__load_obj111CamFixedA;
void obj111CamFixedA(void *arg0, s32 arg1) {
    extern s32 func_80133A24();

    func_801C3DC8((s32)arg0, 435.0f, 154.0f, 138.0f, 395.0f, 120.0f, 105.0f, 0.2f, 35.0f);
    if (func_801C3D20(196.0f, 68.0f, 17.0f) != 0) {
        if (func_80133A24(0xBE) != 0) {
            gobjSetMidProc(arg0, &obj111CamFollowFlagBE);
        } else {
            gobjSetMidProc(arg0, &obj111CamFollow);
        }
    }
    if (func_80150584() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc(arg0, &obj111Idle);
    }
}
