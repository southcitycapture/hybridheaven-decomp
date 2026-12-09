#include "context.h"

s32 osSetIntMask();                                /* extern, unprototyped: called with 1 or 2 args */

typedef struct mainSchedAddClient_Struct {
    struct mainSchedAddClient_Struct *unk0;
    s32 unk4;
} mainSchedAddClient_Struct;

typedef struct mainSchedAddClient_Head {
    u8 pad[0x888];
    mainSchedAddClient_Struct *unk888;
} mainSchedAddClient_Head;

/* GGA: mainSchedAddClient */
void mainSchedAddClient(mainSchedAddClient_Head *arg0, mainSchedAddClient_Struct *arg1, s32 arg2) {
    s32 temp_a0;

    temp_a0 = osSetIntMask(1);
    arg1->unk4 = arg2;
    arg1->unk0 = arg0->unk888;
    arg0->unk888 = arg1;
    osSetIntMask(temp_a0, arg1);
}
