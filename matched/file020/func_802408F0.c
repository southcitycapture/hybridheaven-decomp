#include "context.h"
extern void gobjSetMidProc(void *arg0, void *arg1);

extern f32 D_80246A30;
extern f32 D_80246C60;
extern void obj108Main();

struct func_802408F0_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void func_802408F0(struct func_802408F0_Struct *arg0, s32 arg1) {
    D_80246C60 = 100000.0f;
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, &obj108Main);
}
