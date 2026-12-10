#include "context.h"


extern struct func_80373BF0_Struct *gKindTable[];

s32 func_80373BF0(u16 arg0, u16 arg1) {
    return gKindTable[arg0]->unk4[arg1];
}
