#include "context.h"

struct obj140WaitBottom_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void obj140MoveSound(void *arg0);
extern void obj140Ascend();

void obj140WaitBottom(void *arg0, s32 arg1)
{
    s32 temp_v0;
    struct obj140WaitBottom_Struct *s;

    s = arg0;
    a09DobjSegByFlag1A1(arg0);
    temp_v0 = s->unk90;
    s->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        obj140MoveSound(arg0);
        gobjSetMidProc((s32) arg0, (void *) obj140Ascend);
    }
}
