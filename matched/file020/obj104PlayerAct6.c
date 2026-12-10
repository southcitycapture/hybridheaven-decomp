#include "common.h"
extern void gobjSetMidProc(void *arg0, void *arg1);
typedef struct obj102PlayerAct5Sound_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} obj102PlayerAct5Sound_Struct;
extern s32 func_801C2F0C(u16, void *);
void obj104PlayerAct5(void *arg0, s32 arg1);
extern s32 func_801C2FF8();

struct obj104PlayerAct6_Struct {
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

void obj104PlayerAct6(void *arg0, s32 arg1) {
    struct obj104PlayerAct6_Struct s;

    if (func_801C2FF8() != 0) {
        s.a = -180.0f;
        s.b = -90.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x5A;
        s.i = 0x1800;
        func_801C2F0C(6, (void *)&s);
        gobjSetMidProc(arg0, (void *)obj104PlayerAct5);
    }
}
