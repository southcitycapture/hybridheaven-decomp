#include "common.h"

extern s32 D_801C2F0C(s32, void *);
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
extern obj059Main_Struct gGameWork;
struct obj059WaitPlayerAct2_StructGlobal {
    u8 pad[0x1E8];
    f32 x, y, z;
};
#define G ((struct obj059WaitPlayerAct2_StructGlobal *)&gGameWork)
void gobjSetMidProc(s32, void *);
s32 func_801C3044();
struct obj059WaitPlayerAct2_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};
struct obj059WaitPlayerAct2_StructArg {
    u8 pad[0x3C];
    s16 state;
};
void obj059WaitThenMessage(s32 arg0, s32 arg1);
void obj059WaitPlayerAct2(struct obj059WaitPlayerAct2_StructArg *arg0, s32 arg1) {
    struct obj059WaitPlayerAct2_Struct data;

    if (func_801C3044() == 0) {
        data.a = 0x1100;
        data.b = 0x0348007A;
        data.d = 0x14;
        data.c = 5.0f;
        D_801C2F0C(5, &data.a);
        arg0->state = 0;
        G->x = (-367.799988f);
        G->y = (-143.100006f);
        G->z = 187.600006f;
        gobjSetMidProc((s32)arg0, obj059WaitThenMessage);
    }
}
