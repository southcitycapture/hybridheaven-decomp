#include "common.h"

typedef struct obj115WaitPlayerLeave_S2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj115WaitPlayerLeave_S2;
typedef struct obj115WaitPlayerLeave_S1 {
    u8 pad0[0x2C];
    obj115WaitPlayerLeave_S2 *unk2C;
} obj115WaitPlayerLeave_S1;
extern obj115WaitPlayerLeave_S1 *D_801BBCD0;
extern void gobjSetMidProc(s32, void *);
extern u8 obj115Init[];
void obj115WaitPlayerLeave(s32 arg0, s32 arg1) {
    obj115WaitPlayerLeave_S2 *p;
    f32 a;
    f32 b;
    f32 c;

    p = D_801BBCD0->unk2C;
    a = 495.0f - p->unk4;
    b = 300.0f - p->unk8;
    c = 276.0f - p->unkC;
    if (!(a * a + b * b + c * c < 1600.0f)) {
        gobjSetMidProc(arg0, obj115Init);
    }
}
