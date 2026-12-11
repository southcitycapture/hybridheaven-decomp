#include "common.h"

typedef struct obj059Main_Inner {
    u8 pad[0x40];
    f32 a;
    u8 pad2[0x4];
    f32 b;
} obj059Main_Inner;
typedef struct obj059Main_Struct {
    u8 pad[0xDC];
    obj059Main_Inner *inner;
} obj059Main_Struct;
extern obj059Main_Struct D_801BBBF0;
struct obj059WaitPlayerAct_StructState {
    u8 pad[0x1E8];
    f32 a, b, c, d, e, f;
};
#define S ((struct obj059WaitPlayerAct_StructState *)&D_801BBBF0)
void gobjSetMidProc(s32, void *);
s32 func_801C3044();
struct obj059WaitPlayerAct_StructParams {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};
extern void obj059PlayerActs();
extern s32 D_801C2F0C();

typedef struct obj059WaitPlayerAct_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj059WaitPlayerAct_Arg0;

void obj059WaitPlayerAct(obj059WaitPlayerAct_Arg0 *arg0, s32 arg1) {
    struct obj059WaitPlayerAct_StructParams params;

    if (func_801C3044() == 0) {
        params.a = 0;
        params.b = 0x03480017;
        params.c = 3.0f;
        D_801C2F0C(4, &params.a);
        arg0->unk3C = 0;
        S->a = (-367.799988f);
        S->b = (-143.100006f);
        S->c = 187.600006f;
        S->d = (-413.5f);
        S->e = (-154.199997f);
        S->f = 201.100006f;
        gobjSetMidProc(arg0, obj059PlayerActs);
    }
}
