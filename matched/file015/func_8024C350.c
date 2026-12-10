#include "context.h"

extern s32 func_801517CC(s32);
extern s32 func_801512CC(void *, f32, f32, f32);
extern s32 func_80151430(void *, u16);
extern s32 func_8015115C(void *, void *);
extern void func_8024C3D8();
extern s32 D_8025A2D4;
extern u8 D_80253968[];

typedef struct func_8024C350_Struct {
    u8 pad[0x90];
    s16 unk90;
} func_8024C350_Struct;

void func_8024C350(func_8024C350_Struct *arg0, s32 arg1) {
    if (func_801517CC(D_8025A2D4) != 0) {
        func_801512CC(D_8025A2D4, 111.8f, -1.3e+02f, -213.3f);
        func_80151430(D_8025A2D4, 0x1000);
        func_8015115C(D_8025A2D4, D_80253968);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &func_8024C3D8);
    }
}
