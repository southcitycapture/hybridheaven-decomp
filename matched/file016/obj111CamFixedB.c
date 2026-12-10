#include "context.h"
void obj111Idle(s32 arg0, s32 arg1);

extern f32 D_8024EDA0;
extern f32 D_8024EDA4;
extern f32 D_8024EDA8;
extern f32 D_8024EDAC;

extern const f32 D_8024EDA0__load_obj111CamFixedB;
extern const f32 D_8024EDA4__load_obj111CamFixedB;
extern const f32 D_8024EDA8__load_obj111CamFixedB;
extern const f32 D_8024EDAC__load_obj111CamFixedB;
void obj111CamFixedB(s32 arg0, s32 arg1) {
    func_801C3DC8(arg0, -289.0f, 101.5f, 179.0f, -300.0f, 93.6f, 165.7f, 0.2f, 35.0f);
    if (func_801C3D20((-395.0f), 75.0f, 20.0f) != 0) {
        gobjSetMidProc((void *) arg0, obj111CamFollowFlagBE);
    }
    if (func_80150584() != 0) {
        func_801BF1B0(1);
        gobjSetMidProc((void *) arg0, (void *) obj111Idle);
    }
}
