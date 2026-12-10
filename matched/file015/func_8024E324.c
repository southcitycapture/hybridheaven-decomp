#include "context.h"

struct func_8024E324_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void gobjDestroy(void *);
extern s32 func_80151114();
extern s32 func_80151478(s32);
extern void func_8024E3B0(s32, s32);

void func_8024E324(struct func_8024E324_Struct *arg0, s32 arg1) {
    if (func_80151478(D_8025A2E4) < 0x1800) {
        func_801514B0(D_8025A2E4, 0x71);
    }
    if (arg0->unk90++ >= 0x3C) {
        func_80151114(D_8025A2E4);
        func_80133980(0x77);
        gobjDestroy(arg0);
        gobjSetMidProc(arg0, (void *)func_8024E3B0);
    }
}
