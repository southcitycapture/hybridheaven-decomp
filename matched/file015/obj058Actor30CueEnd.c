#include "context.h"

extern void obj058Actor30Idle(s32 arg0, s32 arg1);
extern void func_80133980(s32);

typedef struct obj058Actor30CueEnd_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30CueEnd_Arg0;

void obj058Actor30CueEnd(obj058Actor30CueEnd_Arg0 *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (func_80010550((s32)arg1, temp, (s32)arg1) != 0) {
        func_80133980(0x73);
        gobjSetMidProc(arg0, obj058Actor30Idle);
    }
}
