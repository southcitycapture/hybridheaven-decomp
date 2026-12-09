#include "common.h"
extern void func_80026300(void *a0, void *a1, s32 a2);
s32 osSetIntMask();                                /* extern, unprototyped: called with 1 or 2 args */


extern s16 D_80089356;

typedef struct mainSchedSendTask_Struct {
    u8 pad[0x898];
    s32 unk898;
    s32 unk89C;
} mainSchedSendTask_Struct;

typedef struct mainSchedSendTask_StructInput {
    u8 pad[8];
    u32 unk8;
} mainSchedSendTask_StructInput;

void mainSchedSendTask(mainSchedSendTask_Struct *arg0, void *arg1, mainSchedSendTask_StructInput *arg2) {
    s32 temp_a0;
    u32 temp_t1;
    u32 temp_v0;

    if (arg2->unk8 & 0x40) {
        if ((D_80089356 == 0) || (temp_v0 = arg0->unk898, temp_v0 == 2)) {
            arg0->unk898++;
            if ((u32)arg0->unk898 >= 3U) {
                arg0->unk898 = 0;
            }
        } else {
            temp_t1 = temp_v0 ^ 1;
            arg0->unk898 = temp_t1;
        }
        temp_a0 = osSetIntMask(1);
        arg0->unk89C = arg0->unk89C + 1;
        osSetIntMask(temp_a0);
    }
    func_80026300(arg1, arg2, 1);
}
