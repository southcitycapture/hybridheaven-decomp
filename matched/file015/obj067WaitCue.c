#include "context.h"

struct obj067WaitCue_Inner {
    u8 pad[0x12];
    s16 unk12;
};
struct obj067WaitCue_Struct {
    u8 pad[0x2C];
    struct obj067WaitCue_Inner *unk2C;
};
extern s16 func_801FD284(s16, s32, f32);
extern void obj067PlayerAct1();
extern struct obj067WaitCue_Struct *D_801BBCD0;

void obj067WaitCue(void *arg0, void *arg1) {
    D_801BBCD0->unk2C->unk12 = func_801FD284(D_801BBCD0->unk2C->unk12, 0, 0.05f);
    if (func_80133A24(0x77) != 0) {
        func_801339D0(0x77);
        gobjSetMidProc(arg0, (void *)obj067PlayerAct1);
    }
}
