#include "context.h"

extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *, void *);
extern void obj044CamReturn();

struct obj044PlayerAct3_Struct {
    s16 a;
    s16 b;
    s32 c;
    f32 d;
    s16 e;
    u8 pad[0x10];
};

void obj044PlayerAct3(s32 arg0, s32 arg1) {
    struct obj044PlayerAct3_Struct sp;

    if (func_801C3044() == 0) {
        sp.a = 0x1000;
        sp.c = 0x01680041;
        sp.e = 0xF;
        sp.d = 1.0f;
        func_801C2F0C(3, &sp.a);
        gobjSetMidProc(arg0, obj044CamReturn);
    }
}
