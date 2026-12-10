#include "context.h"

typedef struct obj063Actor30CueActor57_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
} obj063Actor30CueActor57_Struct;

extern void obj063Actor30WaitCue2();

void obj063Actor30CueActor57(obj063Actor30CueActor57_Struct *arg0, s32 arg1) {
    s32 tmp;

    tmp = arg0->unk5C;
    if ((func_80010550(arg1, tmp, arg1) != 0) && (func_800178E8() != 0)) {
        func_80133980(0x77);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj063Actor30WaitCue2);
    }
}
