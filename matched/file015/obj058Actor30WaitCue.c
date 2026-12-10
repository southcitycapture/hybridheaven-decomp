#include "context.h"
extern s32 func_8013A1B4();
extern s32 func_80010550(s32, s32, s32);

extern void obj058Actor30Message1();
extern struct obj058Actor57Place_StructTriple D_802520C8;

typedef struct obj058Actor30WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30WaitCue_Arg0;

void obj058Actor30WaitCue(void *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = ((obj058Actor30WaitCue_Arg0 *)arg0)->unk5C;
    func_80010550(arg1, unk5C, arg2);
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_8013A1B4((void **) arg1, D_802520C8, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj058Actor30Message1);
    }
}
