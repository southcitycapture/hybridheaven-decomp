#include "context.h"
void func_800058DC(void *, void *);
extern s32 func_801C3DC8(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4);

extern f32 D_8024ED80;
extern f32 D_8024ED84;
extern void func_802426E4();

extern const f32 D_8024ED80__load_func_80242660;
extern const f32 D_8024ED84__load_func_80242660;
void func_80242660(s32 arg0, s32 arg1) {
    if (func_801C3DC8(arg0, 435.0f, 154.0f, 138.0f, 395.0f, 120.0f, 105.0f, 0.2f, 35.0f) == 0) {
        func_800058DC((void *) arg0, (void *) func_802426E4);
    }
}
