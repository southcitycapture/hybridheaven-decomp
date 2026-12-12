#include "context.h"

extern void objSetSeg9FromKind(void *, s32, s32);
extern void objSetSeg10FromKind(void *, s32, s32);

typedef struct demoBlinkEnable_Struct {
    u8 pad[0x24];
    s32 unk24;
} demoBlinkEnable_Struct;

void demoBlinkEnable(s32 arg0, s32 arg1) {
    void (*var_v1)(void *, s32, s32);
    s32 temp_a0;
    s32 k = 0x44;
    s32 i = arg0 - 1;
    demoBlinkEnable_Struct *temp_a3;
    demoBlinkAdd_Struct *temp_v0;

    temp_a3 = (demoBlinkEnable_Struct *)((demoBlinkAdd_Struct *)((u8 *)gDemoBlinks + arg0 * k))[-1].unk0;
    if ((temp_a3->unk24 != 0) && (temp_v0 = (demoBlinkAdd_Struct *)((u8 *)gDemoBlinks + i * k),temp_v0->unk30 = arg1, arg1 == 0)) {
        temp_a0 = temp_v0->unk24;
        var_v1 = NULL;
        if (temp_a0 == 1) {
            var_v1 = objSetSeg9FromKind;
        } else if (temp_a0 == 2) {
            var_v1 = objSetSeg10FromKind;
        }
        if (temp_v0->unk2C != 0) {
            var_v1(temp_a3, temp_v0->unk14, temp_v0->unk18);
            return;
        }
        var_v1(temp_a3, temp_v0->unk4, temp_v0->unk8);
    }
}
