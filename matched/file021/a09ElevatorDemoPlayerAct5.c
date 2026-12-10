#include "common.h"
extern void gobjSetMidProc(void *, void *);


struct a09ElevatorDemoPlayerAct5_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

struct a09ElevatorDemoPlayerAct5_Local {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern u8 D_801BBFAC[];
extern void a09ElevatorDemoCamReturn();

void a09ElevatorDemoPlayerAct5(struct a09ElevatorDemoPlayerAct5_Struct *arg0, s32 arg1) {
    struct a09ElevatorDemoPlayerAct5_Local sp;

    if (func_801C3044() == 0) {
        sp.unk0 = 0x1000;
        sp.unk4 = 0x0410002C;
        sp.unkC = 0x1E;
        sp.unk8 = 4.0f;
        func_801C2F0C(5, &sp.unk0);
        arg0->unk3C = 0;
        D_801BBFAC[0x78] = 4;
        gobjSetMidProc(arg0, (void *)a09ElevatorDemoCamReturn);
    }
}
