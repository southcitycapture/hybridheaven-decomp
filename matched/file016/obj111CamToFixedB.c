#include "context.h"

extern s32 func_801C3DC8(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);
extern f32 D_8024ED94;
extern f32 D_8024ED98;
extern f32 D_8024ED9C;
extern void obj111CamFixedB();

extern const f32 D_8024ED94__load_obj111CamToFixedB;
extern const f32 D_8024ED98__load_obj111CamToFixedB;
extern const f32 D_8024ED9C__load_obj111CamToFixedB;
void obj111CamToFixedB(s32 arg0, s32 arg1) {
    if (func_801C3DC8(arg0, -289.0f, 101.5f, 179.0f, -300.0f, 93.6f, 165.7f, 0.2f, 35.0f) == 0) {
        gobjSetMidProc((void *) arg0, (void *) obj111CamFixedB);
    }
}
