#include "context.h"


extern s32 func_8012CE9C();
extern s32 func_80010550(s32, void *);
extern void obj033WaitFlags9And10();
extern Vec3f D_80245DE0;

extern void gobjSetMidProc();
void obj033Enter(obj033ModelReady_Struct0 *arg0, s32 arg1) {
    obj033ModelReady_Struct5C *sp24;
    obj033ModelReady_Struct04 *temp_v0;
    f32 temp_fv0;

    sp24 = arg0->unk5C;
    temp_v0 = arg0->unk24->unk2C;
    temp_fv0 = temp_v0->unk4;
    if (temp_fv0 < 0.0f) {
        temp_v0->unk4 = temp_fv0 + 800.0f;
    }
    if (func_8012CE9C(arg1, sp24, D_80245DE0, 10) == 0 &&
        func_80010550(arg1, sp24) != 0) {
        sp24->unk78 = 1;
        gobjSetMidProc((s32)arg0, obj033WaitFlags9And10);
    }
}
