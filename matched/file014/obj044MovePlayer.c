#include "context.h"
extern void gobjSetMidProc(void *, void *);
void obj044CamApproach(void *arg0, s32 arg1);

struct obj044MovePlayer_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};




extern struct obj044MovePlayer_StructBBBF0 D_801BBBF0;

void obj044MovePlayer(struct obj044MovePlayer_StructArg0 *arg0, s32 arg1) {
    u16 temp;

    temp = arg0->unk3C;
    if (temp == 0) {
        D_801BBBF0.unkE0->unk2C->unkC = D_801BBBF0.unkE0->unk2C->unkC + 10.0f;
        D_801BBBF0.unkE0->unk2C->unk12 = 0;
    }
    if (arg0->unk3C++ >= 0x28) {
        arg0->unk3C = 0;
        arg0->unk90 = 2.0f;
        arg0->unk94 = 5.0f;
        arg0->unk98 = 260.0f;
        gobjSetMidProc(arg0, (void *) obj044CamApproach);
    }
}
