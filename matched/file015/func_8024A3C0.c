#include "context.h"

/* Forward declarations needed because this function sits before obj060WaitPlayer in the file. */
struct obj060WaitPlayer_Arg;
void obj060WaitPlayer(struct obj060WaitPlayer_Arg *arg0, s32 arg1);

extern s32 func_80126CC0(void *, void *);
extern void func_80126EAC(void *, s32);
extern void obj060Idle(s32 arg0, s32 arg1);

typedef struct func_8024A3C0_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} func_8024A3C0_Arg0;

void func_8024A3C0(struct obj060WaitPlayer_Arg *arg0, s32 arg1) {
    if (func_80126CC0(arg0, (void *)func_80126EAC) != 0) {
        if (func_80133A24(0x76) != 0) {
            gobjSetMidProc(arg0, (void *)obj060Idle);
            return;
        }
        ((func_8024A3C0_Arg0 *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj060WaitPlayer);
    }
}
