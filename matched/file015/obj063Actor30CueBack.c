#include "context.h"
extern void gobjSetMidProc(void *, void *);
extern u16 func_80010550();
extern void func_80133980(s32);
void obj063Actor30WaitMessage(s32 arg0, s32 arg1);

typedef struct obj063Actor30CueBack_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj063Actor30CueBack_Arg0;

void obj063Actor30CueBack(obj063Actor30CueBack_Arg0 *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (func_80010550((s32)arg1, temp, (s32)arg1) != 0) {
        func_80133980(0x73);
        gobjSetMidProc(arg0, obj063Actor30WaitMessage);
    }
}
