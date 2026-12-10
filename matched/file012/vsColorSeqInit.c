#include "common.h"

typedef struct vsColorSeqInit_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    s32 unk30;
    u8 unk34;
    u8 unk35;
} vsColorSeqInit_Struct;

extern void gobjSetMidProc(void *, s32);
extern void vsColorSeqRun();

void vsColorSeqInit(vsColorSeqInit_Struct *arg0, s32 arg1) {
    arg0->unk34 = 0;
    arg0->unk35 = 0;
    arg0->unk30 = arg0->unk2C;
    gobjSetMidProc(arg0, vsColorSeqRun);
}
