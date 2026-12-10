#include "context.h"
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *arg0, void *arg1);
void obj102PlayerAct5Sound(void *arg0, void *arg1);

struct obj102PlayerAct5_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

extern s32 func_801C3044();
void obj102PlayerAct5(void *arg0, s32 arg1) {
    struct obj102PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        gobjSetMidProc(arg0, (void *) obj102PlayerAct5Sound);
    }
}
