#include "context.h"

extern void sndPlay(s32);
struct obj064Delay_Outer;
extern void obj064Delay();

typedef struct obj064PlayerAct5D_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj064PlayerAct5D_Struct;

void obj064PlayerAct5D(s32 arg0, s32 arg1) {
    obj064PlayerAct5D_Struct sp18;

    if (func_80133A24(0x77) != 0) {
        func_801339D0(0x77);
        sndPlay(0x172);
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x01900016;
        sp18.unkC = 0x14;
        sp18.unk8 = 1.0f;
        func_801C2F0C(5, (f32 *) &sp18);
        gobjSetMidProc((void *) arg0, (void *) obj064Delay);
    }
}
