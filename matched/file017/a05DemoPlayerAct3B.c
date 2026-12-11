#include "common.h"


struct a05DemoPlayerAct3B_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
    u8 tail[0x10];
};
extern void gobjSetMidProc(void *, void *);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
extern void a05DemoPlayerAct4B();

void a05DemoPlayerAct3B(s32 arg0, s32 arg1) {
    struct a05DemoPlayerAct3B_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0;
        sp18.b = 0x0168002D;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(3, &sp18);
        gobjSetMidProc(arg0, &a05DemoPlayerAct4B);
    }
}
