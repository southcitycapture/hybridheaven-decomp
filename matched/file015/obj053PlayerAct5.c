#include "context.h"

struct obj053PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
};

extern s32 func_801C3B5C();
extern s32 func_801C2F0C(u16, void *);
extern void obj053PartsAnimate(void *, s32);
extern void obj053BlendMotion();
extern void obj053Cue();
extern void *D_8025A2A4;

void obj053PlayerAct5(void *arg0, s32 arg1) {
    struct obj053PlayerAct5_Struct sp18;

    if (func_801C3B5C() == 4) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x04100022;
        sp18.unkC = 6;
        sp18.unk8 = 1.5f;
        func_801C2F0C(5, &sp18);
        gobjSetMidProc(D_8025A2A4, obj053BlendMotion);
        ((s16 *)arg0)[0x3C / 2] = 0;
        gobjSetMidProc(arg0, obj053Cue);
    }
    obj053PartsAnimate(arg0, arg1);
}
