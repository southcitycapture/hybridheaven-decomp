#include "context.h"
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *arg0, void *arg1);

struct obj102PlayerAct6_Struct {
    f32 a;
    f32 b;
    f32 c;
    s16 d;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s16 i;
};

extern f32 D_80246A58;
extern f32 D_80246A5C;
extern void obj102PlayerAct5(void *arg0, s32 arg1);

extern s32 func_801C2FF8(void);
void obj102PlayerAct6(void *arg0, void *arg1) {
    struct obj102PlayerAct6_Struct buf;

    if (func_801C2FF8() != 0) {
        buf.a = 595.0f;
        buf.b = (-691.0f);
        buf.c = 0.0f;
        buf.d = 0x1100;
        buf.e = 0x0168003E;
        buf.f = 1.5f;
        buf.g = 0;
        buf.h = 0x5A;
        buf.i = 0x15A2;
        func_801C2F0C(6, (void *) &buf);
        gobjSetMidProc(arg0, obj102PlayerAct5);
    }
}
