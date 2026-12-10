#include "common.h"

struct func_8024DA8C_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern void gobjSetMidProc(void *, void *);
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
extern s32 func_801511C4(void *, void *, u16);
extern s32 func_801512CC(void *, f32, f32, f32);
extern void func_8024DB10();
extern u8 D_80254214[];
extern s32 D_8025A2E4;

void func_8024DA8C(struct func_8024DA8C_Struct *arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_801511C4(D_8025A2E4, D_80254214, 0x14);
        func_801512CC(D_8025A2E4, 590.8f, -1.3e+02f, 110.7f);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, func_8024DB10);
    }
}
