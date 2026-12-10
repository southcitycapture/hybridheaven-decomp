#include "context.h"
void a09ElevatorDemoIdle(s32 arg0, s32 arg1);
extern void gobjSetMidProc(void *, void *);

extern s32 func_80133A24(s32);
extern void func_801339D0(s32);
extern void func_801FBB30();
extern void a09ElevatorDemoArrive();
extern s32 D_801BBCCC;

struct func_802408F0_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

void func_802408F0(struct func_802408F0_Struct *arg0, s32 arg1) {
    if (func_80133A24(0x1A0) == 0) {
        gobjSetMidProc(arg0, a09ElevatorDemoIdle);
        return;
    }
    if (D_801BBCCC != 0) {
        func_801339D0(0x1A0);
        func_801FBB30();
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, a09ElevatorDemoArrive);
    }
}
