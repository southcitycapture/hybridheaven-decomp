#include "common.h"

extern void gobjSetMidProc(void *arg0, s32 arg1);

typedef struct effectStart_Struct {
    u8 pad[0x8C];
    s32 unk8C;
} effectStart_Struct;

void effectStart(effectStart_Struct *arg0, s32 arg1) {
    gobjSetMidProc(arg0, arg0->unk8C);
}
