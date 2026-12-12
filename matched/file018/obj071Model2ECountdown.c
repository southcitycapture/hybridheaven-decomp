#include "context.h"

typedef struct obj071Model2ECountdown_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj071Model2ECountdown_Struct;

extern u8 objCommonHumanDestruct[];

void obj071Model2ECountdown(obj071Model2ECountdown_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
}
