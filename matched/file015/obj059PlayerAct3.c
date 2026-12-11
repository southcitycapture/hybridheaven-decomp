#include "common.h"

s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
void gobjSetMidProc(s32, void *);
void obj059PlayerAct4();

struct obj059PlayerAct3_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void obj059PlayerAct3(s32 arg0, s32 arg1) {
    struct obj059PlayerAct3_Struct s;

    if (func_801C3044() == 0) {
        s.a = 0;
        s.b = 0x03480017;
        s.d = 0x14;
        s.c = 1.0f;
        func_801C2F0C(3, &s.a);
        gobjSetMidProc(arg0, obj059PlayerAct4);
    }
}
