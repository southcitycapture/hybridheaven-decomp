#include "context.h"
extern void gobjSetMidProc(void *, void *);
void obj121WaitPlayer(void *arg0, void *arg1);
void obj121Idle(s32 arg0, s32 arg1);
extern s32 func_80133A24();

struct obj121Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

void obj121Init(struct obj121Init_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0;
    if (func_80133A24(0x16F) == 0) {
        gobjSetMidProc(arg0, &obj121WaitPlayer);
        return;
    }
    gobjSetMidProc(arg0, &obj121Idle);
}
