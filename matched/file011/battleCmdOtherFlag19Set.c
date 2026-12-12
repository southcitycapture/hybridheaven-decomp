#include "common.h"
extern void (*gObj022KindSetupProcs[])(void *, s32);


typedef struct battleCmdOtherFlag19Set_StructInner {
    u8 pad[0x30];
    u32 unk30;
} battleCmdOtherFlag19Set_StructInner;

typedef struct battleCmdOtherFlag19Set_Struct {
    u8 pad[0x9C];
    battleCmdOtherFlag19Set_StructInner *unk9C;
} battleCmdOtherFlag19Set_Struct;

s32 battleCmdOtherFlag19Set(void *arg0) {
    battleCmdOtherFlag19Set_StructInner *p;
    p = ((battleCmdOtherFlag19Set_Struct *)arg0)->unk9C;
    if ((p->unk30 << 11) >> 30) {
        return 1;
    }
    return 0;
}
