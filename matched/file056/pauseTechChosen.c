#include "common.h"

struct pauseTechChosen_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x59];
    s8 unk97;
};

extern s32 D_8038A9B0;
extern s32 D_8038A9B4;
extern void pauseTechListInit();
extern void pauseComboSelect();
extern s32 pauseTechSlide(void *a0, s32 a1, s32 a2, s32 a3);
extern void pauseComboListInit(void *a0, s32 a1);
extern void dobjListDestroy(s32 a0);
extern void gobjSetMidProc(void *a0, void (*a1)());

void pauseTechChosen(struct pauseTechChosen_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (pauseTechSlide(arg0, D_8038A9B0, D_8038A9B4, 0x28) == 0) {
        if (arg0->unk97 == 3) {
            arg0->unk97 = 0;
            dobjListDestroy(D_8038A9B0);
            pauseComboListInit(arg0, arg1);
            gobjSetMidProc(arg0, pauseComboSelect);
            return;
        }
        gobjSetMidProc(arg0, pauseTechListInit);
    }
}
