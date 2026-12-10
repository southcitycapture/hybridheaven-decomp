#include "context.h"
struct obj098ChildPlayerAct6_Struct {
    f32 a, b, c;
    s16 d; s16 pad;
    s32 e;
    f32 f;
    s16 g, h, i;
};
extern s32 func_801C2FF8();
extern s32 func_801C2F0C(u16, void *);
void obj098ChildPlayerAct5(void *arg0, s32 arg1);
void obj098ChildPlayerAct6(s32 arg0, s32 arg1) {
    struct obj098ChildPlayerAct6_Struct s;
    if (func_801C2FF8() != 0) {
        s.a = 18.0f;
        s.b = -18.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x78;
        s.i = 0x1C00;
        func_801C2F0C(6, (s16 *)&s);
        gobjSetMidProc(arg0, obj098ChildPlayerAct5);
    }
}
