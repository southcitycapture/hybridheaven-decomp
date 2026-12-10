#include "context.h"
struct obj105PlayerAct6_Struct {
    f32 a, b, c;
    s16 d; s16 pad;
    s32 e;
    f32 f;
    s16 g, h, i;
};
extern s32 func_801C2FF8();
extern void obj105PlayerAct5(void *arg0, s32 arg1);
void obj105PlayerAct6(s32 arg0, s32 arg1) {
    struct obj105PlayerAct6_Struct s;
    if (func_801C2FF8() != 0) {
        s.a = -180.0f;
        s.b = 100.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x5A;
        s.i = 0x1800;
        func_801C2F0C(6, (struct obj102PlayerAct5Sound_Struct *)&s);
        gobjSetMidProc(arg0, obj105PlayerAct5);
    }
}
