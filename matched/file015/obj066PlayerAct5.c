#include "context.h"

typedef struct obj066PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj066PlayerAct5_Struct;

extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern void gobjSetMidProc(void *, void *);
extern void obj066WaitCue();

void obj066PlayerAct5(s32 arg0, s32 arg1) {
    obj066PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1100;
        sp18.unk4 = 0x0348007A;
        sp18.unkC = 0x14;
        sp18.unk8 = 10.0f;
        func_801C2F0C(5, &sp18);
        gobjSetMidProc((void *) arg0, (void *) obj066WaitCue);
    }
}
