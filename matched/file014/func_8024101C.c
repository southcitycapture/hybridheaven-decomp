#include "context.h"

extern s32 func_8012A564(void *, f32);
extern s32 func_801268F4(s32);
extern void func_80241064();

void func_8024101C(s32 arg0, s32 arg1) {
    if (func_8012A564(arg0, 1.4e+02f) != 0) {
        func_801268F4(0);
        func_800058DC((void *) arg0, (void *) func_80241064);
    }
}
