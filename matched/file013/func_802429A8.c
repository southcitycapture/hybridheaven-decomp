#include "context.h"
extern s32 func_8012CE9C();
extern s32 func_80010550(s32, void *);
void func_80242A3C(func_80242958_Struct0 *arg0, s32 arg1);

extern Vec3f D_80245DD4;

extern void gobjSetMidProc();
void func_802429A8(func_80242958_Struct0 *arg0, s32 arg1) {
    func_80242958_Struct5C *sp24;

    sp24 = arg0->unk5C;
    if (func_8012CE9C(arg1, sp24, *(Vec3f *)&D_80245DD4, 0xA) == 0) {
        func_80010550(arg1, sp24);
        if (func_80133A24(8) != 0) {
            sp24->unk78 = 1;
            gobjSetMidProc((s32)arg0, func_80242A3C);
        }
    }
}
