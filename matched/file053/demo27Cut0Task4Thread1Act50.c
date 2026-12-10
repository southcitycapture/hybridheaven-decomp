#include "common.h"

s32 func_801CEDE4();
void func_801CED5C(s32 arg0);
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CED5C(0);
        func_801CC4D8(1, 0x02A80045, 0, 0, 5.0f);
        return 0x33;
    }
    return 0x32;
}
