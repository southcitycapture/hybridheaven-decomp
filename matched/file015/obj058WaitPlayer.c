typedef struct obj058WaitPlayer_StructInner {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
} obj058WaitPlayer_StructInner;
typedef struct obj058WaitPlayer_StructOuter {
    u8 pad0[0xDC];
    obj058WaitPlayer_StructInner *unkDC;
} obj058WaitPlayer_StructOuter;
#include "common.h"



typedef struct obj058WaitPlayer_StructArg {
    u8 pad0[0x3C];
    s16 unk3C;
} obj058WaitPlayer_StructArg;

extern void gobjSetMidProc(void *, void *);
extern void evtFlagSet(s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern u16 func_801C3B5C(void);
extern s32 func_801C3D20(f32, f32, f32);
extern void hudHpHide(void);
extern obj058WaitPlayer_StructOuter gGameWork;
extern f32 D_80258550;
extern void obj058CamLine1A5();

void obj058WaitPlayer(obj058WaitPlayer_StructArg *arg0, void *arg1) {
    if (func_801C3D20(-65.0f, D_80258550, 35.0f) != 0) {
        evtFlagSet(0x78);
        func_801C3B2C(2);
        func_801C3B10(1);
        gGameWork.unkDC->unk40 = 0.0f;
        gGameWork.unkDC->unk48 = 0.0f;
        hudHpHide();
        arg0->unk3C = 0;
        func_801C3B5C();
        gobjSetMidProc(arg0, obj058CamLine1A5);
    }
}
