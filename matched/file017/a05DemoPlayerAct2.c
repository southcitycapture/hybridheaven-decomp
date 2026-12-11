#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801C2F0C(u16, void *);
struct a05DemoPlayerAct2_Struct {
    u8 pad[0x90];
    f32 x;
    f32 y;
    f32 z;
    s16 angle;
};
struct a05DemoPlayerAct2_StructLocal {
    f32 x;
    f32 z;
    f32 y;
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
    u8 pad[4];
};
extern void a05DemoPlayerAct3(s32 arg0, s32 arg1);
extern s32 func_801C2FF8(void);
void a05DemoPlayerAct2(struct a05DemoPlayerAct2_Struct *arg0, void *arg1) {
    struct a05DemoPlayerAct2_StructLocal data;

    if (func_801C2FF8() != 0) {
        data.x = (f32)(((f64)func_8001EAD0(arg0->angle) * 8.2) + (f64)arg0->x);
        data.z = (f32)(((f64)func_8001EB64(arg0->angle) * 8.2) + (f64)arg0->z);
        data.a = 0x1100;
        data.b = 0x0168003E;
        data.d = 0;
        data.e = 0x5A;
        data.y = 0.0f;
        data.c = 1.5f;
        func_801C2F0C(2, &data);
        gobjSetMidProc(arg0, a05DemoPlayerAct3);
    }
}
