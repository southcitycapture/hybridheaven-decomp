#include "common.h"

struct obj058Actor57MoveEnd_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};

extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550(s32, s32, s32);
extern void obj058Actor57Idle(s32 arg0, s32 arg1);

void obj058Actor57MoveEnd(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;

    if (func_80010550(arg1, temp, arg1) != 0) {
        gobjSetMidProc(arg0, &obj058Actor57Idle);
    }
}
